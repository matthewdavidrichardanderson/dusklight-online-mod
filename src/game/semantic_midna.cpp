#include "dusklight_online/game/local_pose.hpp"
#include "game/semantic_midna_codec.hpp"

#include "d/dolzel.h"
#include "d/actor/d_a_alink.h"
#include "d/actor/d_a_midna.h"
#include "d/actor/d_a_remote_link.h"
#include "d/d_particle.h"
#include "dusk/frame_interpolation.h"
#include "JSystem/J3DGraphAnimator/J3DMtxBuffer.h"
#include "JSystem/J3DGraphAnimator/J3DMaterialAnm.h"
#include "JSystem/JKernel/JKRExpHeap.h"
#include "JSystem/JParticle/JPAParticle.h"
#include "m_Do/m_Do_mtx.h"
#include "mods/svc/interp.h"
#include "res/Object/AlAnm.h"
#include "res/Object/Midna.h"
#include "res/Object/Wmdl.h"

#include <algorithm>
#include <limits>

namespace {

using dusklight_online::game::SemanticMidnaClip;
using dusklight_online::game::SemanticMidnaPose;

constexpr int kMask = 0;
constexpr int kHands = 1;
constexpr int kHairHand = 2;
constexpr int kWolfRiderJoint = 0x19;
constexpr u32 kNoLockTarget = std::numeric_limits<u32>::max();
constexpr Vec kRiderOffset{0.0f, -87.0f, 25.0f};
constexpr float kArmPositionUnits = 64.0f;
constexpr std::array<u16, 8> kRiderArmJoints{
    S_MD_JNT_SHOULDER_L_e, S_MD_JNT_ARM_L1_e, S_MD_JNT_ARM_L2_e, S_MD_JNT_HAND_L_e,
    S_MD_JNT_SHOULDER_R_e, S_MD_JNT_ARM_R1_e, S_MD_JNT_ARM_R2_e, S_MD_JNT_HAND_R_e,
};

cXyz offset_position(const cXyz& root, const std::array<float, 3>& offset) {
    return cXyz(root.x + offset[0], root.y + offset[1], root.z + offset[2]);
}

std::array<float, 3> relative_position(const cXyz& position, const cXyz& root) {
    return {position.x - root.x, position.y - root.y, position.z - root.z};
}

J3DShape* material_shape(J3DModel* model, u16 material) {
    auto* data = model->getModelData();
    return material < data->getMaterialNum() ? data->getMaterialNodePointer(material)->getShape() : nullptr;
}

void set_shape(J3DModel* model, u16 material, bool visible) {
    if (auto* shape = material_shape(model, material)) {
        if (visible) shape->show();
        else shape->hide();
    }
}

std::optional<SemanticMidnaPose::RiderArms> sample_rider_arms(J3DModel* driver, MtxP back) {
    if (driver == nullptr || driver->getModelData()->getJointNum() <= kRiderArmJoints.back()) {
        return std::nullopt;
    }
    Mtx inverse;
    if (!MTXInverse(back, inverse)) return std::nullopt;
    SemanticMidnaPose::RiderArms arms{};
    for (size_t i = 0; i < kRiderArmJoints.size(); ++i) {
        Mtx local;
        MTXConcat(inverse, driver->getAnmMtx(kRiderArmJoints[i]), local);
        for (size_t axis = 0; axis < 3; ++axis) {
            const float position = std::round(local[axis][3] * kArmPositionUnits);
            if (!std::isfinite(position) || position < -32768.0f || position > 32767.0f) {
                return std::nullopt;
            }
            arms[i][axis] = static_cast<int16_t>(position);
        }
        // These Wmdl arm joints are rigid. Let the sampled BCK handle any
        // special skeletal scale instead of flattening it into an arm target.
        for (size_t axis = 0; axis < 3; ++axis) {
            const float length = std::hypot(local[0][axis], local[1][axis], local[2][axis]);
            if (!std::isfinite(length) || std::abs(length - 1.0f) > 0.02f) {
                return std::nullopt;
            }
            for (size_t row = 0; row < 3; ++row) local[row][axis] /= length;
        }
        csXyz rotation;
        mDoMtx_MtxToRot(local, &rotation);
        arms[i][3] = rotation.x;
        arms[i][4] = rotation.y;
        arms[i][5] = rotation.z;
    }
    return arms;
}

void apply_rider_arms(J3DModel& driver, const SemanticMidnaPose::RiderArms& arms, MtxP back) {
    for (size_t i = 0; i < kRiderArmJoints.size(); ++i) {
        const auto& arm = arms[i];
        Mtx local;
        mDoMtx_ZXYrotS(local, arm[3], arm[4], arm[5]);
        for (size_t axis = 0; axis < 3; ++axis) local[axis][3] = arm[axis] / kArmPositionUnits;
        Mtx world;
        MTXConcat(back, local, world);
        driver.setAnmMtx(kRiderArmJoints[i], world);
        driver.setScaleFlag(kRiderArmJoints[i], 1);
    }
}

class MidnaEyeMaterial final : public J3DMaterialAnm {
public:
    void setOffset(std::optional<std::array<float, 2>> offset) { offset_ = offset; }

    void calc(J3DMaterial* material) const override {
        J3DMaterialAnm::calc(material);
        if (!offset_) return;
        for (u32 index = 0; index < 8; ++index) {
            if (!getTexMtxAnm(index).getAnmFlag()) continue;
            if (auto* matrix = material->getTexMtx(index)) {
                auto& srt = matrix->getTexMtxInfo().mSRT;
                srt.mTranslationX = (*offset_)[0];
                srt.mTranslationY = (*offset_)[1];
            }
        }
    }

private:
    std::optional<std::array<float, 2>> offset_;
};

void apply_midna_hands(J3DModel& body, J3DModel& hands, J3DModel& driver,
                       const std::array<u8, 2>& selections, bool shadow) {
    hands.setBaseTRMtx(driver.getBaseTRMtx());
    hands.calc();
    constexpr std::array<u16, 2> wrists{S_MD_JNT_HAND_L_e, S_MD_JNT_HAND_R_e};
    for (u8 side = 0; side < wrists.size(); ++side) {
        const u16 firstMaterial = 2 * side;
        const u16 bodyMaterial = (shadow ? 1 : 6) + side;
        const u16 wrist = wrists[side];
        const u16 handJoint = side + 1;
        const bool separate = selections[side] / 2 == side &&
                              selections[side] < hands.getModelData()->getMaterialNum() &&
                              handJoint < hands.getModelData()->getJointNum();
        if (separate) {
            hands.setAnmMtx(handJoint, driver.getAnmMtx(wrist));
            hands.setScaleFlag(handJoint, driver.getMtxBuffer()->getScaleFlag(wrist));
        }
        set_shape(&body, bodyMaterial, !separate);
        set_shape(&hands, firstMaterial, separate && firstMaterial == selections[side]);
        set_shape(&hands, firstMaterial + 1, separate && firstMaterial + 1 == selections[side]);
    }
    hands.calcWeightEnvelopeMtx();
}

SemanticMidnaClip capture_bone_clip(const daPy_anmHeap_c& heap, float frame, float rate) {
    if (!heap.checkNoSetArcNo() || !dusklight_online::game::is_midna_body_animation(heap.getIdx())) {
        return {};
    }
    return {heap.getIdx(), frame, rate};
}

float playback_frame(const J3DAnmBase& animation, float frame) {
    const float end = animation.getFrameMax();
    if (animation.getAttribute() == J3DFrameCtrl::EMode_LOOP && end > 0) {
        const float wrapped = std::fmod(frame, end);
        return wrapped < 0 ? wrapped + end : wrapped;
    }
    return std::clamp(frame, 0.0f, end);
}

// Select layers during the normal joint traversal. Each clip is sampled
// independently, so the driver never changes a live host actor's animator.
class MidnaJointCalc final : public J3DMtxCalc {
public:
    MidnaJointCalc(const SemanticMidnaPose& pose, J3DAnmTransform& body,
                   J3DAnmTransform* upper, J3DAnmTransform* face)
        : pose_(pose), upper_(upper ? upper : &body), face_(face),
          active_(&body) {}

    void init(const Vec& scale, const Mtx& base) override {
        J3DMtxCalcJ3DSysInitMaya::init(scale, base);
    }

    void calc() override {
        const u16 joint = getJoint()->getJntNo();
        J3DTransformInfo transform;
        active_->getTransform(joint, &transform);
        if (joint >= S_MD_JNT_HAIR_1_e && joint <= S_MD_JNT_HAIR_5_e) {
            const size_t index = (joint - S_MD_JNT_HAIR_1_e) * 3;
            transform.mScale.x *= pose_.hairScale[index];
            transform.mScale.y *= pose_.hairScale[index + 1];
            transform.mScale.z *= pose_.hairScale[index + 2];
        }
        J3DMtxCalcCalcTransformMaya::calcTransform(transform);
    }

    int afterJoint(J3DJoint* joint, int phase) {
        if (phase != 0) return 1;
        const u16 number = joint->getJntNo();
        // Native Midna swaps the current clip into each layer's slot when
        // entering it, then swaps it back at the matching exit joint.
        const u16 faceStart = pose_.faceStartsAtChin ? S_MD_JNT_CHIN_e : S_MD_JNT_HEAD_e;
        if (face_ != nullptr && number == faceStart) {
            std::swap(active_, face_);
        }
        if (number == S_MD_JNT_WORLD_ROOT_e || number == S_MD_JNT_HAND_R_e) {
            std::swap(active_, upper_);
        } else if (face_ != nullptr && number == S_MD_JNT_MOUTH_e) {
            std::swap(active_, face_);
        }

        mDoMtx_stack_c::copy(J3DSys::mCurrentMtx);
        if (number == S_MD_JNT_HEAD_e) {
            mDoMtx_stack_c::YrotM(-pose_.bodyAngles[1]);
            mDoMtx_stack_c::ZrotM(pose_.bodyAngles[0]);
        } else if (number == S_MD_JNT_BACKBONE1_e || number == S_MD_JNT_BACKBONE2_e) {
            mDoMtx_stack_c::ZrotM(pose_.bodyAngles[2]);
        } else if (pose_.absoluteHair && number >= S_MD_JNT_HAIR_1_e &&
                   number <= S_MD_JNT_HAIR_5_e) {
            const size_t i = number - S_MD_JNT_HAIR_1_e;
            if (i == 0) {
                mDoMtx_stack_c::transS(J3DSys::mCurrentMtx[0][3], J3DSys::mCurrentMtx[1][3],
                                        J3DSys::mCurrentMtx[2][3]);
                mDoMtx_stack_c::YrotM(static_cast<s16>(pose_.yaw + 0x4000));
                mDoMtx_stack_c::XrotM(0x8000);
            } else {
                mDoMtx_stack_c::YrotM(-pose_.hairYaw[i - 1]);
                mDoMtx_stack_c::ZrotM(-pose_.hairRoll[i - 1]);
            }
            mDoMtx_stack_c::XYZrotM(0, pose_.hairYaw[i], pose_.hairRoll[i]);
        } else {
            return 1;
        }
        j3dSys.getModel()->setAnmMtx(number, mDoMtx_stack_c::get());
        mDoMtx_copy(mDoMtx_stack_c::get(), J3DSys::mCurrentMtx);
        return 1;
    }

private:
    const SemanticMidnaPose& pose_;
    J3DAnmTransform* upper_;
    J3DAnmTransform* face_;
    J3DAnmTransform* active_;
};

int midna_joint_callback(J3DJoint* joint, int phase) {
    auto* calc = reinterpret_cast<MidnaJointCalc*>(j3dSys.getModel()->getUserArea());
    return calc != nullptr ? calc->afterJoint(joint, phase) : 1;
}

void record_skin(J3DModel* model) {
    if (svc_interp == nullptr) return;
    auto* data = model->getModelData();
    for (u16 joint = 0; joint < data->getJointNum(); ++joint) {
        svc_interp->record_mtx(mod_ctx, model->getAnmMtx(joint));
    }
    // Midna's rider model receives its final skinning matrices after calc().
    for (u16 weight = 0; weight < data->getWEvlpMtxNum(); ++weight) {
        svc_interp->record_mtx(mod_ctx, model->getWeightAnmMtx(weight));
    }
}

void forget_skin(J3DModel* model) {
    if (model == nullptr || svc_interp == nullptr) return;
    auto* data = model->getModelData();
    for (u16 joint = 0; joint < data->getJointNum(); ++joint) {
        svc_interp->forget_mtx(mod_ctx, model->getAnmMtx(joint));
    }
    for (u16 weight = 0; weight < data->getWEvlpMtxNum(); ++weight) {
        svc_interp->forget_mtx(mod_ctx, model->getWeightAnmMtx(weight));
    }
}

void rebase_presented_skin(J3DModel* model, const Mtx correction) {
    if (model == nullptr) return;
    const auto rebase = [&correction](MtxP source) {
        Mtx interpolated;
        if (!dusk::frame_interp::lookup_replacement(source, interpolated)) {
            mDoMtx_copy(source, interpolated);
        }
        Mtx adjusted;
        MTXConcat(correction, interpolated, adjusted);
        dusk::frame_interp::override_replacement(source, adjusted);
    };
    auto* data = model->getModelData();
    for (u16 joint = 0; joint < data->getJointNum(); ++joint) {
        rebase(model->getAnmMtx(joint));
    }
    for (u16 weight = 0; weight < data->getWEvlpMtxNum(); ++weight) {
        rebase(model->getWeightAnmMtx(weight));
    }
}

void stop_midna_emitters(std::array<u32, 3>& emitters) {
    for (u32& id : emitters) {
        if (id == 0) continue;
        if (auto* emitter = dComIfGp_particle_getEmitter(id)) {
            emitter->stopDrawParticle();
            emitter->stopCreateParticle();
            emitter->becomeInvalidEmitter();
            emitter->quitImmortalEmitter();
        }
        id = 0;
    }
}

} // namespace

namespace dusklight_online::game {

void capture_semantic_midna(nlohmann::json& state, daAlink_c& link) {
    auto* midna = daPy_py_c::getMidnaActor();
    if (midna == nullptr || midna->mpMorf == nullptr) return;
    if (link.checkPlayerNoDraw()) {
        // Camera hiding is an observation about this sender's rider only.
        state["midna_visual_v2"] = nullptr;
        return;
    }
    if (midna->mDemoMode != 0 ||
        midna->checkStateFlg0(daMidna_c::FLG0_UNK_400000) ||
        midna->checkStateFlg1(daMidna_c::FLG1_UNK_20)) {
        return;
    }

    const bool shadow = midna->checkShadowModelDraw();
    if (shadow ? midna->checkShadowNoDraw() :
                 (!link.checkWolf() || link.getMidnaModel() == nullptr || midna->checkNoDraw())) {
        return;
    }

    SemanticMidnaPose pose;
    pose.form = shadow ? SemanticMidnaPose::Form::Shadow :
        (midna->checkWolfNoPos() ? SemanticMidnaPose::Form::Detached : SemanticMidnaPose::Form::Rider);
    pose.body = capture_bone_clip(midna->mBckHeap[0], midna->mpMorf->getFrame(),
                                  midna->mpMorf->getPlaySpeed());
    if (pose.body.animation == 0) return;
    if (pose.form == SemanticMidnaPose::Form::Rider && link.mpLinkModel != nullptr &&
        link.mpLinkModel->getModelData()->getJointNum() > WL_JNT_BACKBONE2_e) {
        // The upper back carries the surface that the hands actually touch.
        pose.riderArms = sample_rider_arms(midna->mpShadowModel,
            link.mpLinkModel->getAnmMtx(WL_JNT_BACKBONE2_e));
        pose.armsUseWolfBack = pose.riderArms.has_value();
    }
    pose.upper = capture_bone_clip(midna->mBckHeap[1], midna->mUpperBck.getFrame(),
                                   midna->mUpperBck.getPlaySpeed());
    if (midna->checkStateFlg0(daMidna_c::FLG0_UNK_800000)) {
        pose.face = capture_bone_clip(midna->mBckHeap[2], midna->mFaceBck.getFrame(),
                                      midna->mFaceBck.getPlaySpeed());
    }
    if (!shadow && midna->mpFaceBtp != nullptr && midna->mBtpHeap.checkNoSetArcNo() &&
        !midna->mBtpHeap.checkNoSetIdx()) {
        pose.facePattern = {midna->mBtpHeap.getIdx(), midna->mpFaceBtp->getFrame(), 0};
    }
    if (!shadow && midna->mpFaceBtk != nullptr && midna->mBtkHeap.checkNoSetArcNo() &&
        !midna->mBtkHeap.checkNoSetIdx()) {
        pose.faceTexture = {midna->mBtkHeap.getIdx(), midna->mpFaceBtk->getFrame(), 0};
        if (midna->mpEyeMatAnm[0] != nullptr && midna->mpEyeMatAnm[1] != nullptr) {
            pose.eyeOffset = {midna->mpEyeMatAnm[0]->mOldTransX, midna->mpEyeMatAnm[0]->mOldTransY,
                              midna->mpEyeMatAnm[1]->mOldTransX, midna->mpEyeMatAnm[1]->mOldTransY};
        }
    }
    pose.drawMask = !midna->checkNoMaskDraw();
    pose.drawHair = !midna->checkStateFlg1(daMidna_c::FLG1_UNK_40) &&
                    (shadow || !midna->checkStateFlg1(daMidna_c::FLG1_UNK_10));
    pose.absoluteHair = midna->checkStateFlg0(daMidna_c::FLG0_UNK_10000000);
    pose.hairFollowsTarget = pose.absoluteHair || midna->checkStateFlg0(daMidna_c::FLG0_UNK_200000);
    pose.faceStartsAtChin = midna->mJntNo == S_MD_JNT_CHIN_e;
    const auto* lockTarget = pose.hairFollowsTarget && link.checkWolf() ? link.getWolfLockActorEnd() : nullptr;
    const bool extended = pose.absoluteHair ||
        midna->checkSetAnime(2, daMidna_c::ANM_HAIR) ||
        midna->checkSetAnime(2, daMidna_c::ANM_S_TAKES) ||
        midna->checkSetAnime(2, daMidna_c::ANM_S_WAITS) ||
        midna->checkSetAnime(2, daMidna_c::ANM_S_PACKAWAY) ||
        midna->checkSetAnime(2, daMidna_c::ANM_GRABST) ||
        midna->checkEndResetStateFlg0(daMidna_c::ERFLG0_UNK_40) ||
        dComIfGp_checkPlayerStatus1(0, 0x800000);
    pose.hairShape = extended ? (lockTarget != nullptr ? 2 : 1) : 0;
    if (!shadow && pose.drawHair) {
        pose.hairColors = {midna->field_0x6e0.r, midna->field_0x6e0.g, midna->field_0x6e0.b,
                           midna->field_0x6e8.r, midna->field_0x6e8.g, midna->field_0x6e8.b,
                           midna->field_0x6ec.r, midna->field_0x6ec.g, midna->field_0x6ec.b};
    }
    pose.hands = {static_cast<u8>(std::min<u16>(midna->mLeftHandShapeIdx, 0xFE)),
                  static_cast<u8>(std::min<u16>(midna->mRightHandShapeIdx, 0xFE))};
    pose.bodyAngles = {midna->mNeckAngle.x, midna->mNeckAngle.y, midna->mBackboneAngleZ};
    for (size_t i = 0; i < pose.hairYaw.size(); ++i) {
        pose.hairYaw[i] = midna->mHairAngleY[i];
        pose.hairRoll[i] = midna->mHairAngleZ[i];
        if (!midna->checkNoHairScale()) {
            pose.hairScale[3 * i] = midna->mHairScale[i].x;
            pose.hairScale[3 * i + 1] = midna->mHairScale[i].y;
            pose.hairScale[3 * i + 2] = midna->mHairScale[i].z;
        }
    }
    pose.yaw = midna->shape_angle.y;
    if (pose.form != SemanticMidnaPose::Form::Rider) {
        pose.offset = relative_position(midna->current.pos, link.current.pos);
    }
    if (shadow) {
        const auto frame = [](const J3DAnmBase* animation) {
            return animation != nullptr ? animation->getFrame() : 0.0f;
        };
        pose.shadowAppearance = {frame(midna->mpAppearBrk), frame(midna->mpMaskAppearBrk),
                                 frame(midna->mpHairhandAppearBrk), frame(midna->mpGokouAppearBrk)};
        pose.shadowMist = {frame(midna->mpMoyaBtk), frame(midna->mpMaskMoyaBtk),
                           frame(midna->mpHandsMoyaBtk), frame(midna->mpHairhandMoyaBtk)};
    }
    if (lockTarget != nullptr) {
        pose.targetOffset = relative_position(lockTarget->eyePos, link.current.pos);
    }
    if (link.checkWolf() && link.mEquipItem == 0x109 && link.field_0x0718 != nullptr) {
        pose.lockRadius = link.getSearchBallScale();
        pose.lockTextureFrame = link.field_0x0718->getFrame();
    }
    if (link.checkWolf()) {
        for (size_t i = 0; i < std::min<size_t>(link.mWolfLockNum, pose.locks.size()); ++i) {
            if (const auto* target = link.mWolfLockAcKeep[i].getActor()) {
                const auto id = static_cast<u32>(fopAcM_GetID(target));
                const auto offset = relative_position(target->eyePos, link.current.pos);
                const auto sameTarget = [id](const auto& lock) { return lock.id == id; };
                if (id != kNoLockTarget &&
                    std::none_of(pose.locks.begin(), pose.locks.begin() + pose.lockCount, sameTarget)) {
                    pose.locks[pose.lockCount++] = {id, offset};
                }
            }
        }
    }
    state["midna_visual_v2"] = encode_semantic_midna(pose);
}

} // namespace dusklight_online::game

void daRemoteLink_c::setSemanticMidna(std::optional<SemanticMidnaPose> pose) {
    if (mSemanticMidnaPose && (!pose || mSemanticMidnaPose->form != pose->form)) {
        forgetSemanticMidnaMatrices();
        stopSemanticMidnaEffects();
    }
    if (pose && !mSemanticMidnaSetupAttempted) {
        mSemanticMidnaSetupAttempted = true;
        setupSemanticMidna();
    }
    mSemanticMidnaPose = pose;
}

void daRemoteLink_c::setupSemanticMidna() {
    mRemoteMidnaTevStr = tevStr;
    initArchiveSlot(mSemanticMidnaArchive, "Midna");
    const auto shadowModel = [this](int resource, u32 flags) {
        return initModel(static_cast<J3DModelData*>(
            getArchiveObjectRes(mSemanticMidnaArchive, resource)), 0, flags);
    };
    mSemanticMidnaDriver = shadowModel(dRes_ID_MIDNA_BMD_S_MD_e, 0x1020200);
    if (mSemanticMidnaDriver == nullptr) return;
    mSemanticMidnaShadowParts = {
        shadowModel(dRes_ID_MIDNA_BMD_S_MD_MASK_e, 0x1020000),
        shadowModel(dRes_ID_MIDNA_BMD_S_MD_HANDS_e, 0x1020200),
        shadowModel(dRes_ID_MIDNA_BMD_S_MD_HAIR_HAND_e, 0x1020200),
    };
    mSemanticMidnaGlow = shadowModel(dRes_ID_MIDNA_BMD_S_MD_GOKOU_e, 0x20200);
    const std::array<J3DModel*, 4> appearanceModels{
        mSemanticMidnaDriver, mSemanticMidnaShadowParts[kMask],
        mSemanticMidnaShadowParts[kHairHand], mSemanticMidnaGlow,
    };
    const std::array<int, 4> appearanceResources{
        dRes_ID_MIDNA_BRK_S_MD_APPEAR_e, dRes_ID_MIDNA_BRK_S_MD_MASK_APPEAR_e,
        dRes_ID_MIDNA_BRK_S_MD_HAIR_HAND_APPEAR_e, dRes_ID_MIDNA_BRK_S_MD_GOKOU_APPEAR_e,
    };
    const std::array<int, 4> mistResources{
        dRes_ID_MIDNA_BTK_S_MD_MOYA_e, dRes_ID_MIDNA_BTK_S_MD_MASK_MOYA_e,
        dRes_ID_MIDNA_BTK_S_MD_HANDS_MOYA_e, dRes_ID_MIDNA_BTK_S_MD_HAIR_HAND_MOYA_e,
    };
    for (size_t i = 0; i < appearanceModels.size(); ++i) {
        if (auto* model = appearanceModels[i]) {
            auto* animation = static_cast<J3DAnmTevRegKey*>(
                getArchiveObjectRes(mSemanticMidnaArchive, appearanceResources[i]));
            mSemanticMidnaShadowAppearance[i] = animation;
            if (animation != nullptr) {
                animation->searchUpdateMaterialID(model->getModelData());
                model->getModelData()->entryTevRegAnimator(animation);
            }
        }
        auto* mistModel = i == 0 ? mSemanticMidnaDriver : mSemanticMidnaShadowParts[i - 1];
        if (mistModel != nullptr) {
            auto* animation = static_cast<J3DAnmTextureSRTKey*>(
                getArchiveObjectRes(mSemanticMidnaArchive, mistResources[i]));
            mSemanticMidnaShadowMist[i] = animation;
            if (animation != nullptr) {
                animation->searchUpdateMaterialID(mistModel->getModelData());
                mistModel->getModelData()->entryTexMtxAnimator(animation);
            }
        }
    }

    auto* driverData = mSemanticMidnaDriver->getModelData();
    for (u16 joint = 0; joint < driverData->getJointNum(); ++joint) {
        driverData->getJointNodePointer(joint)->setCallBack(midna_joint_callback);
    }

    auto* previousHeap = mDoExt_setCurrentHeap(mpArcHeap);
    for (size_t i = 0; i < mSemanticMidnaShadowPackets.size(); ++i) {
        auto& packet = mSemanticMidnaShadowPackets[i];
        packet.mModel = nullptr;
        packet.mpPackets = nullptr;
        auto* model = i == 0 ? mSemanticMidnaDriver : mSemanticMidnaShadowParts[i - 1];
        mSemanticMidnaShadowPacketReady[i] = model != nullptr && packet.create(model, 1);
    }
    mDoExt_setCurrentHeap(previousHeap);

    if (mVisualState.form != FORM_WOLF) return;
    const auto riderModel = [this](int resource, u32 flags) {
        return initModel(static_cast<J3DModelData*>(convertOwnedObjectRes(resource)), 0, flags);
    };
    mSemanticMidnaBody = riderModel(dRes_ID_WMDL_BMD_MD_e, 0x1020200);
    if (mSemanticMidnaBody != nullptr && mSemanticMidnaBody->getModelData()->getMaterialNum() > 3) {
        auto* previousHeap = mDoExt_setCurrentHeap(mpArcHeap);
        for (size_t eye = 0; eye < mSemanticMidnaEyes.size(); ++eye) {
            auto* animation = JKR_NEW MidnaEyeMaterial();
            if (animation == nullptr) continue;
            mSemanticMidnaEyes[eye] = animation;
            mSemanticMidnaBody->getModelData()->getMaterialNodePointer(2 + eye)->setMaterialAnm(animation);
        }
        mDoExt_setCurrentHeap(previousHeap);
    }
    mSemanticMidnaRiderParts = {
        riderModel(dRes_ID_WMDL_BMD_MD_MASK_e, 0x1000000),
        riderModel(dRes_ID_WMDL_BMD_MD_HANDS_e, 0x1000000),
        riderModel(dRes_ID_WMDL_BMD_MD_HAIR_HAND_e, 0x1000000),
    };
    mSemanticMidnaLockDome = initModel(loadAramBmd(dRes_ID_ALANM_BMD_S_BALL_YAMI_e, 0x1C00), 0x200);
    if (mSemanticMidnaLockDome != nullptr) {
        mSemanticMidnaLockTexture = loadAramItemBtk(
            dRes_ID_ALANM_BTK_S_BALL_YAMI_e, mSemanticMidnaLockDome);
        mSemanticMidnaLockColor = loadAramItemBrk(
            dRes_ID_ALANM_BRK_S_BALL_YAMI_e, mSemanticMidnaLockDome);
    }
}

J3DAnmBase* daRemoteLink_c::semanticMidnaAnimation(size_t slot, u16 resource, int kind) {
    auto& cache = mSemanticMidnaAnimations[slot];
    if (cache.id == resource) return cache.animation;

    if (cache.animation != nullptr) JKR_DELETE(cache.animation);
    if (cache.buffer != nullptr) JKR_DELETE_ARRAY(cache.buffer);
    cache = {};
    cache.id = resource;
    if (resource == 0) return nullptr;

    auto* animation = static_cast<J3DAnmBase*>(loadFaceAnimation(resource, 0xFFFF, &cache.buffer));
    if (animation != nullptr) {
        const int actual = animation->getKind();
        if (actual == kind || (kind == 8 && (actual == 9 || actual == 16))) {
            cache.animation = animation;
        } else {
            JKR_DELETE(animation);
        }
    }
    return cache.animation;
}

void daRemoteLink_c::forgetSemanticMidnaMatrices() {
    if (svc_interp != nullptr) svc_interp->forget_mtx(mod_ctx, mSemanticMidnaRiderAnchor);
    mSemanticMidnaRiderAnchorValid = false;
    forget_skin(mSemanticMidnaBody);
    for (auto* model : mSemanticMidnaRiderParts) forget_skin(model);
    forget_skin(mSemanticMidnaShadowParts[kHands]);
}

void daRemoteLink_c::alignSemanticMidnaForPresentation() {
    if (!mSemanticMidnaRiderAnchorValid || !mSemanticMidnaPose || !mRemotePresentationVisible ||
        mSemanticMidnaPose->form != SemanticMidnaPose::Form::Rider || mHasRemoteMatrices ||
        mVisualState.form != FORM_WOLF || mpBodyModel == nullptr ||
        mpBodyModel->getModelData()->getJointNum() <= kWolfRiderJoint) {
        return;
    }

    Mtx wolfSaddle;
    Mtx riderSaddle;
    // Both are world-space matrices. Comparing their displayed values keeps
    // Midna's interpolated joint motion while making the saddle position exact.
    const auto saddle = mpBodyModel->getAnmMtx(kWolfRiderJoint);
    const bool wolfInterpolated = dusk::frame_interp::lookup_replacement(saddle, wolfSaddle);
    const bool riderInterpolated = dusk::frame_interp::lookup_replacement(
        mSemanticMidnaRiderAnchor, riderSaddle);
    if (!wolfInterpolated && !riderInterpolated) return;
    if (!wolfInterpolated) mDoMtx_copy(saddle, wolfSaddle);
    if (!riderInterpolated) mDoMtx_copy(mSemanticMidnaRiderAnchor, riderSaddle);
    Mtx inverse;
    if (!MTXInverse(riderSaddle, inverse)) return;
    Mtx correction;
    MTXConcat(wolfSaddle, inverse, correction);

    rebase_presented_skin(mSemanticMidnaBody, correction);
    rebase_presented_skin(mSemanticMidnaRiderParts[kHands], correction);
    if (mSemanticMidnaPose->drawMask) {
        rebase_presented_skin(mSemanticMidnaRiderParts[kMask], correction);
    }
    if (mSemanticMidnaPose->drawHair) {
        rebase_presented_skin(mSemanticMidnaRiderParts[kHairHand], correction);
    }
}

void daRemoteLink_c::releaseSemanticMidna() {
    stopSemanticMidnaEffects();
    forgetSemanticMidnaMatrices();
    for (auto& cache : mSemanticMidnaAnimations) {
        if (cache.animation != nullptr) JKR_DELETE(cache.animation);
        if (cache.buffer != nullptr) JKR_DELETE_ARRAY(cache.buffer);
        cache = {};
    }
    deleteArchiveSlot(mSemanticMidnaArchive);
}

void daRemoteLink_c::stopSemanticMidnaEffects() {
    for (auto& bind : mSemanticMidnaBinds) {
        stop_midna_emitters(bind.emitters);
        bind.target = kNoLockTarget;
    }
}

void daRemoteLink_c::updateSemanticMidnaEffects() {
    if (!mSemanticMidnaPose || mSemanticMidnaPose->lockCount == 0 ||
        mVisualState.form != FORM_WOLF || mHasRemoteMatrices) {
        stopSemanticMidnaEffects();
        return;
    }
    const auto& pose = *mSemanticMidnaPose;
    const auto end = pose.locks.begin() + pose.lockCount;
    for (auto& bind : mSemanticMidnaBinds) {
        const auto present = [&bind](const auto& target) { return target.id == bind.target; };
        if (bind.target != kNoLockTarget && std::none_of(pose.locks.begin(), end, present)) {
            stop_midna_emitters(bind.emitters);
            bind.target = kNoLockTarget;
        }
    }

    const bool twilight = dKy_darkworld_check();
    GXColor primary = twilight ? GXColor{255, 100, 120, 0} : GXColor{255, 120, 0, 0};
    GXColor environment = twilight ? GXColor{60, 30, 30, 0} : GXColor{90, 45, 45, 0};
    cXyz scale(1.0f, 1.0f, 1.0f);
    const s8 room = fopAcM_GetRoomNo(this);
    constexpr std::array<u16, 3> effects{0x29D, 0x29E, 0x29F};
    for (auto lock = pose.locks.begin(); lock != end; ++lock) {
        auto bind = std::find_if(mSemanticMidnaBinds.begin(), mSemanticMidnaBinds.end(),
                                 [lock](const auto& item) { return item.target == lock->id; });
        cXyz position = offset_position(current.pos, lock->offset);
        if (bind == mSemanticMidnaBinds.end()) {
            bind = std::find_if(mSemanticMidnaBinds.begin(), mSemanticMidnaBinds.end(),
                                [](const auto& item) { return item.target == kNoLockTarget; });
            if (bind == mSemanticMidnaBinds.end()) continue;
            bind->target = lock->id;
            dComIfGp_particle_set(0x29C, &position, &tevStr, &shape_angle, &scale,
                                  0xFF, nullptr, room, &primary, &environment, nullptr);
        }
        for (size_t i = 0; i < effects.size(); ++i) {
            bind->emitters[i] = dComIfGp_particle_set(
                bind->emitters[i], effects[i], &position, &tevStr, &shape_angle,
                &scale, 0xFF, nullptr, room, &primary, &environment, nullptr);
        }
    }
}

void daRemoteLink_c::drawSemanticMidna() {
    if (!mSemanticMidnaPose || mHasRemoteMatrices || mSemanticMidnaDriver == nullptr) return;
    const auto& pose = *mSemanticMidnaPose;
    const bool shadow = pose.form == SemanticMidnaPose::Form::Shadow;
    auto* body = shadow ? mSemanticMidnaDriver : mSemanticMidnaBody;
    if (body == nullptr) return;

    const auto loadBone = [this](size_t slot, const SemanticMidnaClip& clip) {
        auto* animation = static_cast<J3DAnmTransform*>(semanticMidnaAnimation(slot, clip.animation, 8));
        if (animation != nullptr) animation->setFrame(playback_frame(*animation, clip.frame));
        return animation;
    };
    auto* main = loadBone(0, pose.body);
    if (main == nullptr) return;
    auto* upper = loadBone(1, pose.upper);
    auto* face = loadBone(2, pose.face);
    auto* driverData = mSemanticMidnaDriver->getModelData();
    if (driverData->getJointNum() <= S_MD_JNT_HAND_R_e) return;

    const bool riding = pose.form == SemanticMidnaPose::Form::Rider;
    if (riding) {
        if (mVisualState.form != FORM_WOLF || mpBodyModel->getModelData()->getJointNum() <= kWolfRiderJoint) {
            return;
        }
        const auto saddle = mpBodyModel->getAnmMtx(kWolfRiderJoint);
        if (svc_interp != nullptr && dusk::frame_interp::is_sim_frame()) {
            mDoMtx_copy(saddle, mSemanticMidnaRiderAnchor);
            svc_interp->record_mtx(mod_ctx, mSemanticMidnaRiderAnchor);
            mSemanticMidnaRiderAnchorValid = true;
        }
        mDoMtx_stack_c::copy(saddle);
        mDoMtx_stack_c::ZXYrotM(-0x4000, -0x4000, 0);
        mDoMtx_stack_c::transM(-1.6f, -1.56f, -6.6f);
        Vec rider;
        if (pose.body.animation == 0x1E2) mDoMtx_stack_c::multVecZero(&rider);
        else mDoMtx_stack_c::multVec(&kRiderOffset, &rider);
        mDoMtx_stack_c::get()[0][3] = rider.x;
        mDoMtx_stack_c::get()[1][3] = rider.y;
        mDoMtx_stack_c::get()[2][3] = rider.z;
    } else {
        mDoMtx_stack_c::transS(offset_position(current.pos, pose.offset));
        mDoMtx_stack_c::YrotM(pose.yaw);
    }
    mSemanticMidnaDriver->setBaseTRMtx(mDoMtx_stack_c::get());
    MidnaJointCalc calc(pose, *main, upper, face);
    mSemanticMidnaDriver->setUserArea(reinterpret_cast<uintptr_t>(&calc));
    driverData->getJointNodePointer(0)->setMtxCalc(&calc);
    mSemanticMidnaDriver->calc();
    driverData->getJointNodePointer(0)->setMtxCalc(nullptr);
    mSemanticMidnaDriver->setUserArea(0);

    if (riding && pose.riderArms) {
        auto back = pose.armsUseWolfBack ? mpBodyModel->getAnmMtx(WL_JNT_BACKBONE2_e) :
                                          mSemanticMidnaDriver->getBaseTRMtx();
        apply_rider_arms(*mSemanticMidnaDriver, *pose.riderArms, back);
    }
    if (!shadow) {
        body->setBaseTRMtx(mSemanticMidnaDriver->getBaseTRMtx());
        body->calc();
        const u16 joints = std::min(driverData->getJointNum(), body->getModelData()->getJointNum());
        for (u16 joint = 0; joint < joints; ++joint) {
            body->setAnmMtx(joint, mSemanticMidnaDriver->getAnmMtx(joint));
            body->getMtxBuffer()->setScaleFlag(joint, mSemanticMidnaDriver->getMtxBuffer()->getScaleFlag(joint));
        }
        body->calcWeightEnvelopeMtx();
        record_skin(body);
    }

    const auto& parts = shadow ? mSemanticMidnaShadowParts : mSemanticMidnaRiderParts;
    if (auto* hands = parts[kHands]) {
        apply_midna_hands(*body, *hands, *mSemanticMidnaDriver, pose.hands, shadow);
        record_skin(hands);
    }
    if (pose.drawMask && parts[kMask] != nullptr) {
        parts[kMask]->setBaseTRMtx(mSemanticMidnaDriver->getAnmMtx(S_MD_JNT_HEAD_e));
        parts[kMask]->calc();
        if (riding) record_skin(parts[kMask]);
    }
    if (pose.drawHair && parts[kHairHand] != nullptr) {
        const auto hairTip = mSemanticMidnaDriver->getAnmMtx(S_MD_JNT_HAIR_5_e);
        mDoMtx_stack_c::copy(hairTip);
        mDoMtx_stack_c::transM(6.5f, 0.0f, 0.0f);
        if (!pose.hairFollowsTarget) {
            cXyz hairRoot, hairEnd;
            mDoMtx_multVecZero(mSemanticMidnaDriver->getAnmMtx(S_MD_JNT_HAIR_1_e), &hairRoot);
            mDoMtx_multVecZero(hairTip, &hairEnd);
            const cXyz direction = hairEnd - hairRoot;
            mDoMtx_stack_c::XYZrotM(0, pose.hairYaw.back(),
                static_cast<s16>(pose.hairRoll.back() - direction.atan2sY_XZ()));
        } else if (pose.targetOffset) {
            cXyz tip;
            mDoMtx_stack_c::multVecZero(&tip);
            const cXyz direction = offset_position(current.pos, *pose.targetOffset) - tip;
            mDoMtx_stack_c::XrotM(static_cast<s16>(direction.atan2sX_Z() - pose.yaw));
        }
        parts[kHairHand]->setBaseTRMtx(mDoMtx_stack_c::get());
        parts[kHairHand]->calc();
        if (riding) record_skin(parts[kHairHand]);
        for (u16 i = 0; i < 3; ++i) set_shape(parts[kHairHand], i, i == pose.hairShape);
    }

    // Midna keeps her own light state, as daMidna_c does: the environment
    // light smooths its actor-light factor across frames inside this struct, so
    // re-copying Link's every frame would restart that smoothing. Only the room
    // and floor colour follow Link, and Link's additive tint must not leak.
    dKy_tevstr_c& light = mRemoteMidnaTevStr;
    light.room_no = tevStr.room_no;
    light.YukaCol = tevStr.YukaCol;
    light.TevColor.r = 0;
    light.TevColor.g = 0;
    light.TevColor.b = 0;
    light.TevKColor.r = 0;
    light.TevKColor.g = 0;
    light.TevKColor.b = 0;
    light.TevKColor.a = 0;
    const auto base = mSemanticMidnaDriver->getBaseTRMtx();
    cXyz lightPosition(base[0][3], base[1][3], base[2][3]);
    g_env_light.settingTevStruct(shadow ? 1 : 3, &lightPosition, &light);
    dComIfGd_setListDark();
    if (shadow) {
        for (size_t i = 0; i < mSemanticMidnaShadowAppearance.size(); ++i) {
            if (auto* animation = mSemanticMidnaShadowAppearance[i]) {
                animation->setFrame(playback_frame(*animation, pose.shadowAppearance[i]));
            }
            if (auto* animation = mSemanticMidnaShadowMist[i]) {
                animation->setFrame(playback_frame(*animation, pose.shadowMist[i]));
            }
        }
    }
    if (shadow && mSemanticMidnaGlow != nullptr) {
        const auto spine = mSemanticMidnaDriver->getAnmMtx(S_MD_JNT_BACKBONE1_e);
        mDoMtx_stack_c::transS(spine[0][3], spine[1][3] + 20.0f, spine[2][3]);
        mSemanticMidnaGlow->setBaseTRMtx(mDoMtx_stack_c::get());
        mSemanticMidnaGlow->calc();
        g_env_light.setLightTevColorType_MAJI(mSemanticMidnaGlow, &light);
        mDoExt_modelEntryDL(mSemanticMidnaGlow);
    }

    auto* bodyData = body->getModelData();
    auto* pattern = static_cast<J3DAnmTexPattern*>(semanticMidnaAnimation(3, pose.facePattern.animation, 2));
    auto* texture = static_cast<J3DAnmTextureSRTKey*>(semanticMidnaAnimation(4, pose.faceTexture.animation, 4));
    if (!shadow && pattern != nullptr) {
        pattern->setFrame(playback_frame(*pattern, pose.facePattern.frame));
        pattern->searchUpdateMaterialID(bodyData);
        bodyData->entryTexNoAnimator(pattern);
    }
    if (!shadow && texture != nullptr) {
        for (size_t eye = 0; eye < mSemanticMidnaEyes.size(); ++eye) {
            auto* material = static_cast<MidnaEyeMaterial*>(mSemanticMidnaEyes[eye]);
            if (material == nullptr) continue;
            std::optional<std::array<float, 2>> offset;
            if (pose.eyeOffset) offset = {(*pose.eyeOffset)[2 * eye], (*pose.eyeOffset)[2 * eye + 1]};
            material->setOffset(offset);
        }
        texture->setFrame(playback_frame(*texture, pose.faceTexture.frame));
        texture->searchUpdateMaterialID(bodyData);
        bodyData->entryTexMtxAnimator(texture);
    }

    cXyz shadowAnchor = lightPosition;
    MTXMultVec(dComIfGd_getViewMtx(), &shadowAnchor, &shadowAnchor);
    shadowAnchor.z -= 200.0f;
    MTXMultVec(dComIfGd_getInvViewMtx(), &shadowAnchor, &shadowAnchor);
    const auto drawPart = [&](J3DModel* model, size_t packet) {
        if (model == nullptr) return;
        g_env_light.setLightTevColorType_MAJI(model, &light);
        if (!shadow && pose.hairColors && (model == body || model == parts[kHairHand])) {
            const auto& c = *pose.hairColors;
            const J3DGXColorS10 color(GXColorS10{c[0], c[1], c[2], 0});
            const J3DGXColor first(GXColor{static_cast<u8>(c[3]), static_cast<u8>(c[4]),
                                         static_cast<u8>(c[5]), 0});
            const J3DGXColor second(GXColor{static_cast<u8>(c[6]), static_cast<u8>(c[7]),
                                          static_cast<u8>(c[8]), 0});
            auto* data = model->getModelData();
            if (model == body && data->getMaterialNum() > 4) {
                auto* material = data->getMaterialNodePointer(4);
                material->setTevColor(1, &color);
                material->setTevKColor(1, &first);
            } else if (model == parts[kHairHand]) {
                for (u16 index = 0; index < std::min<u16>(3, data->getMaterialNum()); ++index) {
                    auto* material = data->getMaterialNodePointer(index);
                    material->setTevColor(1, &color);
                    material->setTevKColor(1, &first);
                    material->setTevKColor(2, &second);
                }
            }
        }
        if (shadow && mSemanticMidnaShadowPacketReady[packet]) {
            mSemanticMidnaShadowPackets[packet].entryDL(&shadowAnchor);
        } else {
            mDoExt_modelEntryDL(model);
        }
    };
    drawPart(body, 0);
    if (!shadow && pattern != nullptr) bodyData->removeTexNoAnimator(pattern);
    if (!shadow && texture != nullptr) bodyData->removeTexMtxAnimator(texture);
    if (pose.drawMask) drawPart(parts[kMask], kMask + 1);
    drawPart(parts[kHands], kHands + 1);
    if (pose.drawHair) drawPart(parts[kHairHand], kHairHand + 1);

    if (pose.lockRadius > 0.0f && mSemanticMidnaLockDome != nullptr) {
        const float scale = pose.lockRadius * 0.01f;
        mSemanticMidnaLockDome->setBaseScale(Vec{scale, scale, scale});
        mDoMtx_stack_c::transS(current.pos);
        mSemanticMidnaLockDome->setBaseTRMtx(mDoMtx_stack_c::get());
        mSemanticMidnaLockDome->calc();
        if (mSemanticMidnaLockTexture != nullptr) {
            mSemanticMidnaLockTexture->setFrame(playback_frame(*mSemanticMidnaLockTexture,
                                                              pose.lockTextureFrame));
        }
        if (mSemanticMidnaLockColor != nullptr) {
            mSemanticMidnaLockColor->setFrame(dKy_darkworld_check() ? 1.0f : 0.0f);
        }
        dComIfGd_setListMiddle();
        drawModel(mSemanticMidnaLockDome);
    }

    if (mVisualState.form == FORM_WOLF) dComIfGd_setListDark();
    else dComIfGd_setList();
}
