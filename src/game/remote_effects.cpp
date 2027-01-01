#include "d/dolzel_rel.h"
#include "d/actor/d_a_remote_link.h"
#include "d/actor/d_a_alink.h"
#include "d/d_com_inf_game.h"
#include "d/d_k_wmark.h"
#include "d/d_particle.h"
#include "dusk/frame_interpolation.h"
#include "f_op/f_op_overlap_mng.h"
#include "JSystem/J3DGraphAnimator/J3DAnimation.h"
#include "JSystem/J3DGraphAnimator/J3DJoint.h"
#include "JSystem/JParticle/JPAParticle.h"
#include "m_Do/m_Do_mtx.h"
#include "mods/svc/interp.h"
#include "res/Object/Alink.h"

#include <algorithm>

namespace {
using dusk::multiplayer::SpinEffect;

template <size_t N>
void stopEmitters(std::array<u32, N>& ids) {
    for (auto& id : ids) {
        if (!id) continue;
        if (auto* emitter = dComIfGp_particle_getEmitter(id)) {
            emitter->stopDrawParticle();
            emitter->stopCreateParticle();
            emitter->becomeInvalidEmitter();
            emitter->quitImmortalEmitter();
        }
        id = 0;
    }
}

struct SpinLayer {
    u16 id;
    int yaw;
    int height;
};

constexpr SpinLayer normal[] = {{ID_ZI_J_KAITENGIRI_A, 45, 0}, {ID_ZI_J_KAITENGIRI_B, 45, 30}};
constexpr SpinLayer light[] = {
    {ID_ZI_J_KAITENGIRIL_A, 100, 0}, {ID_ZI_J_KAITENGIRIL_B, 80, 0},
    {ID_ZI_J_KAITENGIRIL_C, 80, 35}, {ID_ZI_J_KAITENGIRIL_D, 80, 0}};
constexpr SpinLayer large[] = {
    {ID_ZI_J_KAITENGIRID_A, 45, 0}, {ID_ZI_J_KAITENGIRID_B, 45, 35},
    {ID_ZI_J_KAITENGIRID_C, 60, 0}, {ID_ZI_J_KAITENGIRID_D, 60, 45},
    {ID_ZI_J_KAITENGIRID_E, 60, 30}, {ID_ZI_J_KAITENGIRID_F, 60, 50}};
constexpr SpinLayer water[] = {{ID_ZI_J_KAITENGIRI_INWTR_A, 0, 0}, {ID_ZI_J_KAITENGIRI_INWTR_B, 0, 0}};
constexpr SpinLayer horse[] = {{ID_ZI_J_KAITENGIRIH_A, 0, 0}, {ID_ZI_J_KAITENGIRIH_B, 0, 0}};
} // namespace

void daRemoteLink_c::stopWind() {
    stopEmitters(mWindEmitters);
    mWind.reset();
    if (!mpWindModel || !svc_interp) return;
    auto* data = mpWindModel->getModelData();
    for (u16 i = 0; i < data->getJointNum(); ++i)
        svc_interp->forget_mtx(mod_ctx, mpWindModel->getAnmMtx(i));
    for (u16 i = 0; i < data->getWEvlpMtxNum(); ++i)
        svc_interp->forget_mtx(mod_ctx, mpWindModel->getWeightAnmMtx(i));
}

void daRemoteLink_c::stopActionEffects() {
    setRemoteSpinEffect(SpinEffect::None, false);
    stopEmitters(mFreezeEmitter);
    mFreeze.reset();
    mFreezeShown = false;
    mSwing = mHurt = mSwordTrail.field_0x14 = 0;
    mPrintedStep = -1;
    mMagnetBoots = false;
    for (auto& emitters : mMagnetEmitters) stopEmitters(emitters);
    if (mWind) stopWind();
}

void daRemoteLink_c::setRemoteSpinEffect(SpinEffect effect, bool left) {
    if (effect != mSpinEffect || left != mSpinLeft) stopEmitters(mSpinEmitters);
    mSpinEffect = effect;
    mSpinLeft = left;
}

void daRemoteLink_c::setRemoteFreeze(const std::optional<dusk::multiplayer::FreezeVisual>& freeze) {
    mFreeze = freeze;
}

void daRemoteLink_c::updateFreezeEffect() {
    const bool wolf = mVisualState.form == FORM_WOLF;
    if (!mpBodyModel) {
        stopEmitters(mFreezeEmitter);
        mFreezeShown = false;
        return;
    }
    cXyz pos;
    if (mFreeze && mFreeze->frozen) {
        if (mFreeze->iceBlock) {
            static const Vec humanScale = {1.0f, 1.8f, 1.0f};
            static const Vec wolfScale = {1.0f, 1.0f, 1.5f};
            static const Vec wolfOffset = {0.0f, 0.0f, -10.0f};
            if (wolf) mDoMtx_multVec(mpBodyModel->getAnmMtx(2), &wolfOffset, &pos);
            else mDoMtx_multVecZero(mpBodyModel->getAnmMtx(1), &pos);
            auto& id = mFreezeEmitter[0];
            id = dComIfGp_particle_set(id, dPa_RM(ID_ZI_S_LK_FREEZ_A), &pos, &tevStr, &shape_angle,
                                       nullptr, 0xFF, nullptr, 0xFF, nullptr, nullptr, nullptr);
            dComIfGp_particle_levelEmitterOnEventMove(id);
            if (auto* emitter = dComIfGp_particle_getEmitter(id))
                emitter->setLocalScale(wolf ? wolfScale : humanScale);
        }
        mFreezeShown = true;
    } else if (mFreezeShown) {
        mDoMtx_multVecZero(mpBodyModel->getAnmMtx(wolf ? 2 : 1), &pos);
        for (u16 name : {u16(dPa_RM(ID_ZI_S_LK_FREEZEND_A)), u16(dPa_RM(ID_ZI_S_LK_FREEZEND_B))})
            dComIfGp_particle_setColor(name, &pos, &tevStr, nullptr, nullptr, 0.0f, 0xFF);
        stopEmitters(mFreezeEmitter);
        mFreezeShown = false;
    }
}

void daRemoteLink_c::setRemoteStrike(int swing, bool reversed, int hurt) {
    mSwing = swing;
    mSwingReversed = reversed;
    mHurt = hurt;
}

void daRemoteLink_c::updateSwordTrail() {
    auto& trail = mSwordTrail;
    if (mSwing == 0 || !mpSwordModel || mVisualState.form == FORM_WOLF) {
        trail.field_0x14 = std::max(trail.field_0x14 - 10, 0);
        mTrailStarted = false;
        return;
    }
    const Vec tipLocal = {mRemoteSwordVariant == 3 ? 120.0f : 100.0f, 0.0f, 0.0f};
    const Vec edgeLocal = {0.0f, 0.0f, mSwingReversed ? 1.0f : -1.0f};
    MtxP sword = mpSwordModel->getBaseTRMtx();
    cXyz tip, base, edge;
    mDoMtx_multVec(sword, &tipLocal, &tip);
    mDoMtx_multVecZero(sword, &base);
    mDoMtx_multVecSR(sword, &edgeLocal, &edge);
    trail.field_0x20 = mSwing;
    // A warp mid-swing must not stretch the trail across the room.
    if (mTrailStarted && (base - trail.field_0x308[0]).abs2() < 500.0f * 500.0f)
        trail.copyBlur(&tip, &base, &edge);
    else trail.initBlur(0.0f, 0, &tip, &base, &edge);
    mTrailStarted = true;
}

void daRemoteLink_c::setRemoteSteps(int step, bool magnet) {
    mStep = step;
    mMagnetBoots = magnet;
}

void daRemoteLink_c::updateFootprints() {
    if (mStep == mPrintedStep) return;
    const bool fresh = mPrintedStep >= 0;
    mPrintedStep = mStep;
    // A print reads Link while it is made, so none may be started while a load is taking him away.
    auto* link = daAlink_getAlinkActorClass();
    if (!fresh || !mpBodyModel || !link || dComIfGp_isEnableNextStage() || fopOvlpM_IsPeek() ||
        fopOvlpM_IsDoingReq()) return;
    const bool wolf = mVisualState.form == FORM_WOLF;
    static constexpr int joints[2][4] = {{9, 14, 21, 26}, {19, 24, 31, 36}};
    // The game sizes a print for the local player's form, not the walker's.
    const fopKyM_CreateFunc resize = wolf ?
        +[](void* mark) { static_cast<dkWmark_c*>(mark)->mpModel->setBaseScale(cXyz(1.1f, 1.0f, 0.6f)); return 1; } :
        +[](void* mark) { static_cast<dkWmark_c*>(mark)->mpModel->setBaseScale(cXyz(1.0f, 1.0f, 1.0f)); return 1; };
    layer_class* before = fpcLy_CurrentLayer();
    fpcLy_SetCurrentLayer(static_cast<base_process_class*>(link)->layer_tag.layer);
    for (int i = 0; i < 4; ++i) {
        if (!(mStep >> i & 1)) continue;
        if (joints[wolf][i] >= mpBodyModel->getModelData()->getJointNum()) continue;
        MtxP foot = mpBodyModel->getAnmMtx(joints[wolf][i]);
        cXyz pos, facing;
        mDoMtx_multVecZero(foot, &pos);
        mDoMtx_multVecSR(foot, &cXyz::BaseX, &facing);
        fopKyM_create(fpcNm_WMARK_e, (mStep >> 4 & 3) | facing.atan2sX_Z() << 16, &pos, nullptr, resize);
    }
    fpcLy_SetCurrentLayer(before);
}

void daRemoteLink_c::updateMagnetBoots() {
    auto& boots = mpHeavyBootModels;
    const bool on = mMagnetBoots && mRemoteHeavyBoots && mVisualState.form != FORM_WOLF &&
                    mpBodyModel && boots[0] && boots[1];
    float height[2]{};
    if (on) {
        MtxP body = mpBodyModel->getBaseTRMtx();
        for (int i = 0; i < 2; ++i) {
            MtxP foot = boots[i]->getAnmMtx(3);
            for (int axis = 0; axis < 3; ++axis) height[i] += foot[axis][3] * body[axis][1];
        }
    }
    static constexpr u16 ids[] = {ID_ZI_J_HB_MAGNE_A, ID_ZI_J_HB_MAGNE_B, ID_ZI_J_HB_MAGNE_C};
    for (int i = 0; i < 2; ++i) {
        // Only a planted foot glows.
        if (!on || height[i] - height[1 - i] >= 6.0f) {
            stopEmitters(mMagnetEmitters[i]);
            continue;
        }
        for (int j = 0; j < 3; ++j) {
            auto& id = mMagnetEmitters[i][j];
            id = dComIfGp_particle_set(id, ids[j], &current.pos, &tevStr, nullptr, nullptr, 0xFF,
                                       nullptr, -1, nullptr, nullptr, nullptr);
            dComIfGp_particle_levelEmitterOnEventMove(id);
            if (auto* emitter = dComIfGp_particle_getEmitter(id))
                emitter->setGlobalRTMatrix(boots[i]->getAnmMtx(j == 1 ? 1 : 2));
        }
    }
}

void daRemoteLink_c::updateActionEffects() {
    updateFreezeEffect();
    updateSwordTrail();
    updateFootprints();
    updateMagnetBoots();
    if (mSpinEffect == SpinEffect::None) return;
    const bool mounted = mSpinEffect == SpinEffect::Horse;
    if (!mpBodyModel || mVisualState.form == FORM_WOLF ||
        (mounted ? mRemoteProcId != daAlink_c::PROC_HORSE_CUT_TURN :
         mRemoteProcId != daAlink_c::PROC_CUT_TURN && mRemoteProcId != daAlink_c::PROC_BOARD_CUT_TURN)) {
        stopEmitters(mSpinEmitters);
        return;
    }

    cXyz pos;
    mDoMtx_multVecZero(mpBodyModel->getAnmMtx(1), &pos);
    const bool wet = mSpinEffect == SpinEffect::Water || mSpinEffect == SpinEffect::LargeWater;
    const auto emit = [&](const auto& layers) {
        for (size_t i = 0; i < std::size(layers); ++i) {
            const auto& layer = layers[i];
            auto& id = mSpinEmitters[i];
            id = dComIfGp_particle_set(id, layer.id, &pos, &tevStr, &shape_angle, nullptr,
                                       0xFF, nullptr, -1, nullptr, nullptr, nullptr);
            dComIfGp_particle_levelEmitterOnEventMove(id);
            auto* emitter = dComIfGp_particle_getEmitter(id);
            if (!emitter) continue;
            if (mSpinLeft && !mounted) {
                const csXyz rot = wet ? csXyz(i == 0 ? -0x4000 : 0, 0, -0x8000) :
                    csXyz(-0x8000, cM_deg2s(layer.yaw), cM_deg2s(13));
                emitter->setLocalRotation(JGeometry::TVec3<s16>(rot.x, rot.y, rot.z));
                if (layer.height) emitter->setLocalTranslation(cXyz(0, layer.height, 0));
            }
            if (mSpinEffect == SpinEffect::LargeWater) {
                if (i == 0) emitter->setGlobalParticleScale(cXyz(1.5f, 1.5f, 1.5f));
                else {
                    emitter->setVolumeSize(225);
                    emitter->setAwayFromAxisSpeed(15.0f);
                }
            }
        }
    };
    switch (mSpinEffect) {
    case SpinEffect::Normal: emit(normal); break;
    case SpinEffect::Light: emit(light); break;
    case SpinEffect::Large: emit(large); break;
    case SpinEffect::Water:
    case SpinEffect::LargeWater: emit(water); break;
    case SpinEffect::Horse: emit(horse); break;
    default: break;
    }
}

void daRemoteLink_c::setupWind(OwnedArchiveSlot& archive) {
    auto* data = static_cast<J3DModelData*>(getArchiveObjectRes(archive, dRes_ID_ALINK_BMD_EF_SHIPPU_e));
    auto* motion = static_cast<J3DAnmTransform*>(getArchiveObjectRes(archive, dRes_ID_ALINK_BCK_EF_SHIPPU_e));
    auto* texture = static_cast<J3DAnmTextureSRTKey*>(getArchiveObjectRes(archive, dRes_ID_ALINK_BTK_EF_SHIPPU_e));
    if (!data || data->getJointNum() <= 4 || !motion || !texture) return;
    auto* animation = JKR_NEW mDoExt_bckAnm();
    if (!animation || !animation->init(motion, FALSE, J3DFrameCtrl::EMode_LOOP, 1.0f, 0, -1, false)) return;
    mpWindModel = initModel(data, 0, 0x200);
    if (!mpWindModel) return;
    mpWindAnimation = animation;
    mpWindTexture = texture;
    texture->searchUpdateMaterialID(data);
    data->entryTexMtxAnimator(texture);
    mpWindModel->setUserArea(reinterpret_cast<uintptr_t>(this));
    // Native windModelCallBack counter-rotates the funnel below the top joint.
    data->getJointNodePointer(4)->setCallBack([](J3DJoint*, int after) {
        if (after) return 1;
        auto* model = j3dSys.getModel();
        const auto& angle = reinterpret_cast<daRemoteLink_c*>(model->getUserArea())->mRenderedWindAngle;
        mDoMtx_stack_c::YrotS(angle.y);
        mDoMtx_stack_c::ZrotM(-angle.z);
        mDoMtx_stack_c::XrotM(-angle.x);
        mDoMtx_stack_c::YrotM(-angle.y);
        mDoMtx_stack_c::concat(J3DSys::mCurrentMtx);
        for (int axis = 0; axis < 3; ++axis)
            mDoMtx_stack_c::get()[axis][3] = J3DSys::mCurrentMtx[axis][3];
        cMtx_copy(mDoMtx_stack_c::get(), J3DSys::mCurrentMtx);
        model->setAnmMtx(4, mDoMtx_stack_c::get());
        return 1;
    });
}

void daRemoteLink_c::updateWind(bool presentation) {
    // Only the flight transform follows the interpolated boomerang. The two
    // looping animations use the sender's tick samples, including wraparound.
    const auto& pos = mRemoteBoomerangRenderedPos;
    if (mpWindModel) {
        const float alpha = presentation && dusk::frame_interp::is_enabled() ?
            dusk::frame_interp::get_interpolation_step() : 1.0f;
        const auto lerp = [alpha](s16 a, s16 b) {
            return static_cast<s16>(a + static_cast<s16>(b - a) * alpha);
        };
        mRenderedWindAngle.set(lerp(mPreviousWindAngle.x, mWind->x),
                               lerp(mPreviousWindAngle.y, mWind->y),
                               lerp(mPreviousWindAngle.z, mWind->z));
        mDoMtx_stack_c::transS(pos);
        mDoMtx_stack_c::ZXYrotM(mRenderedWindAngle);
        mpWindModel->setBaseTRMtx(mDoMtx_stack_c::get());
        mpWindTexture->setFrame(std::min(mWind->textureFrame, float(mpWindTexture->getFrameMax())));
        mpWindAnimation->entry(mpWindModel->getModelData(),
            std::min(mWind->frame, float(mpWindAnimation->getBckAnm()->getFrameMax())));
        mpWindModel->calc();
        if (presentation) overrideRemoteModelMatrices(mpWindModel);
    }
    if (presentation) return;
    if (auto* audio = Z2GetAudioMgr())
        audio->seStartLevel(Z2SE_BOOM_TORNADO, &pos, 0, dComIfGp_getReverb(fopAcM_GetRoomNo(this)),
                            1.0f, 1.0f, -1.0f, -1.0f, 0);
    constexpr u16 ids[] = {ID_ZI_J_BOOM_KISEKI_A, ID_ZI_J_BOOM_KISEKI_B, ID_ZI_J_SPBOOM_LEAF_A};
    for (size_t i = 0; i < mWindEmitters.size(); ++i) {
        auto& id = mWindEmitters[i];
        id = dComIfGp_particle_set(id, ids[i], &pos, &tevStr);
        if (i < 2) {
            if (auto* emitter = dComIfGp_particle_getEmitter(id))
                emitter->setGlobalRTMatrix(mpItemActorModel->getBaseTRMtx());
        }
    }
}
