#include "dusklight_online/game/mounts.hpp"
#include "game/mounts_codec.hpp"

#include "d/dolzel.h"

#include <algorithm>
#include <cmath>
#include <cstdio>
#include <map>
#include <memory>

#include "JSystem/J3DGraphAnimator/J3DJoint.h"
#include "JSystem/J3DGraphAnimator/J3DModel.h"
#include "JSystem/J3DGraphBase/J3DDrawBuffer.h"
#include "JSystem/J3DGraphBase/J3DPacket.h"
#include "JSystem/J3DGraphLoader/J3DAnmLoader.h"
#include "JSystem/JKernel/JKRExpHeap.h"
#include "JSystem/JKernel/JKRMemArchive.h"
#include "d/actor/d_a_alink.h"
#include "d/actor/d_a_arrow.h"
#include "d/actor/d_a_horse.h"
#include "d/actor/d_a_hozelda.h"
#include "d/actor/d_a_kago.h"
#include "d/actor/d_a_midna.h"
#include "d/actor/d_a_obj_iceleaf.h"
#include "d/d_com_inf_game.h"
#include "d/d_kankyo.h"
#include "dusk/frame_interpolation.h"
#include "dusk/logging.h"
#include "f_op/f_op_actor_iter.h"
#include "f_op/f_op_actor_mng.h"
#include "f_pc/f_pc_name.h"
#include "m_Do/m_Do_ext.h"
#include "m_Do/m_Do_mtx.h"
#include "mods/svc/interp.h"
#include "res/Object/E_kc.h"
#include "res/Object/E_yc.h"
#include <dvd.h>

namespace dusklight_online::game {
namespace {

using namespace mounts_codec;

constexpr int kLeaveTicks = 30;
constexpr float kFadeTicks = 20.0f;
constexpr int kKeepTicks = 30;
constexpr int kLateTicks = 3;
constexpr u32 kHeapSize = 0x200000;
constexpr float kShadowFade = 333.0f;
constexpr u16 kLeftHand = 9, kRightHand = 14;

class Writer {
public:
    std::vector<uint8_t> bytes;
    void u8(int v) { bytes.push_back(static_cast<uint8_t>(v)); }
    void s16(int v) { u8(v & 0xFF); u8(v >> 8 & 0xFF); }
    void place(const cXyz& offset, const csXyz& angle) {
        for (const float v : {offset.x, offset.y, offset.z})
            s16(static_cast<int>(std::lround(std::clamp(v * kPlaceUnits, -32767.0f, 32767.0f))));
        s16(angle.x); s16(angle.y); s16(angle.z);
    }
    void clips(const u16* clip, const std::array<float, 3>& frame, float ratio, float morf) {
        for (int i = 0; i < 3; ++i) u8(clip[i] < kNoClip ? clip[i] : kNoClip);
        for (const float f : frame) s16(static_cast<int>(std::clamp(f * kFrameUnits, 0.0f, 32767.0f)));
        u8(static_cast<int>(std::clamp(ratio, 0.0f, 1.0f) * 255.0f));
        u8(morf < 0.0f ? kNoMorf : static_cast<int>(std::min(morf, 254.0f)));
    }
};

cXyz translation(MtxP m) { return cXyz(m[0][3], m[1][3], m[2][3]); }

int horse_ticks(daAlink_c& link, daHorse_c* horse) {
    static int left = 0;
    if (horse == nullptr || horse->checkStateFlg0(daHorse_c::FLG0_NO_DRAW_WAIT)) left = 0;
    else if (link.checkHorseRide()) left = kLeaveTicks;
    else if (left > 0) --left;
    return left;
}

void* zelda_arrow(void* process, void* found) {
    auto* actor = static_cast<fopAc_ac_c*>(process);
    if (fopAcM_GetName(actor) == fpcNm_ARROW_e) {
        auto* arrow = static_cast<daArrow_c*>(actor);
        if (arrow->mArrowType == 2 && arrow->mpModel != nullptr && arrow->field_0x942 == 0 && arrow->field_0x93f == 0)
            static_cast<std::vector<daArrow_c*>*>(found)->push_back(arrow);
    }
    return nullptr;
}

void write_horse(Writer& out, daAlink_c& link, daHorse_c& horse, const cXyz& root) {
    const bool leaving = !link.checkHorseRide();
    const int hand = leaving ? 0 : std::max(link.getReinHandType(), 0) & 3;
    const bool bag = !horse.m_modelData->getMaterialNodePointer(5)->getShape()->checkFlag(J3DShpFlag_Visible);
    out.u8(kHorse | leaving << 3 | bag << 4 | hand << 5);
    out.place(horse.current.pos - root, horse.shape_angle);
    std::array<float, 3> frames{};
    for (int i = 0; i < 3; ++i) frames[i] = horse.m_frameCtrl[i].getFrame();
    out.clips(horse.m_anmIdx, frames, horse.m_anmRatio[1].getRatio(), horse.m_morf_frame);
    out.s16(horse.field_0x16f0);
    out.s16(horse.field_0x16fa);
    out.u8(std::clamp(horse.field_0x1712 / 64, -127, 127));
    for (const s16 angle : horse.field_0x16d4) out.u8(std::clamp(angle / 32, -127, 127));
}

void write_zelda(Writer& out, daAlink_c& link, daHoZelda_c& zelda, const cXyz& root) {
    std::vector<daArrow_c*> arrows;
    fopAcIt_Judge(zelda_arrow, &arrows);
    const auto held = std::ranges::find_if(arrows, [](daArrow_c* a) { return fopAcM_GetParam(a) == 0; });
    const bool nocked = held != arrows.end();
    std::erase_if(arrows, [](daArrow_c* a) { return fopAcM_GetParam(a) == 0 || fopAcM_GetParam(a) == 8; });
    if (arrows.size() > kMaxArrows) arrows.resize(kMaxArrows);
    out.u8(kZelda | (zelda.mBowMode != 0) << 3 | (zelda.field_0x6da != 0) << 4 | (zelda.field_0x6dd != 0) << 5 |
           !link.checkHorseRide() << 6 | nocked << 7);
    const u16 clips[3] = {zelda.field_0x6e4[0], zelda.field_0x6e4[1], zelda.mUpperAnmID};
    std::array<float, 3> frames{};
    for (int i = 0; i < 3; ++i) frames[i] = zelda.mFrameCtrl[i].getFrame();
    const auto* horse = dComIfGp_getHorseActor();
    out.clips(clips, frames, zelda.mAnmRatioPack[1].getRatio(), horse != nullptr ? horse->m_morf_frame : -1.0f);
    out.s16(zelda.mNeckAngle.x); out.s16(zelda.mNeckAngle.y);
    out.s16(zelda.shape_angle.x - zelda.mBodyAngle.x); out.s16(zelda.mBodyAngle.y);
    out.u8(zelda.mBowAnmID);
    out.u8(static_cast<int>(std::clamp(zelda.mBowBck.getFrame(), 0.0f, 255.0f)));
    out.u8(static_cast<int>(std::clamp(zelda.mEyeBtp.getFrame(), 0.0f, 255.0f)));
    out.u8(static_cast<int>(arrows.size()));
    for (daArrow_c* arrow : arrows)
        out.place(translation(arrow->mpModel->getBaseTRMtx()) - root, csXyz(arrow->shape_angle.x, arrow->shape_angle.y, 0));
}

void write_bird(Writer& out, daKago_c& bird, const cXyz& root) {
    const bool twilight = bird.mType == 0;
    u16 clip[3] = {kNoClip, kNoClip, kNoClip};
    const int count = twilight ? int(dRes_ID_E_YC_BMD_YC_e) : int(dRes_ID_E_KC_BMD_KC_e);
    for (int i = 0; i < count; ++i)
        if (dComIfG_getObjectRes(bird.mArcName, i) == bird.mAnm_p->getAnm()) { clip[0] = i; break; }
    const auto* midna = daPy_py_c::getMidnaActor();
    out.u8(kBird | twilight << 3 | (midna != nullptr && midna->mpKago == &bird) << 4);
    out.place(bird.current.pos - root, bird.shape_angle);
    const float step = bird.mAnm_p->mMorfStep;
    out.u8(clip[0]);
    out.s16(static_cast<int>(std::clamp(bird.mAnm_p->getFrame() * kFrameUnits, 0.0f, 32767.0f)));
    out.u8(step > 0.0f ? static_cast<int>(std::clamp(1.0f / step, 0.0f, 254.0f)) : 0);
    out.s16(bird.mHeadRotY); out.s16(bird.mHeadRotZ);
}

using BowCalc = J3DMtxCalcAnimation<J3DMtxCalcAnimationAdaptorDefault<J3DMtxCalcCalcTransformMaya>, J3DMtxCalcJ3DSysInitMaya>;

class FadePacket : public J3DPacket {
public:
    std::array<J3DDrawBuffer*, 2> buffers{};
    J3DModel* bow = nullptr;
    float alpha = 0.0f;
    void draw() override;

private:
    void draw_material(J3DMatPacket& packet, bool blend);
};

struct Mount {
    explicit Mount(Kind k) : kind(k) {}
    ~Mount() { unload(); }
    Mount(const Mount&) = delete;
    Mount& operator=(const Mount&) = delete;

    Kind kind;
    bool twilight = false, failed = false, shown = false, fresh = true, reins = false;
    int idle = 0;
    float alpha = 0.0f;
    JKRExpHeap* heap = nullptr;
    JKRMemArchive* archive = nullptr;
    std::map<int, J3DAnmBase*> loaded;
    std::map<int, J3DModelData*> parsed;
    J3DModel* model = nullptr;
    J3DModel* bow = nullptr;
    std::array<J3DModel*, kMaxArrows + 1> arrows{};
    std::array<bool, kMaxArrows + 1> arrowShown{};
    std::array<mDoExt_AnmRatioPack, 3> packs;
    mDoExt_MtxCalcOldFrame* oldFrame = nullptr;
    mDoExt_MtxCalcAnmBlendTblOld* calc = nullptr;
    BowCalc* draw = nullptr;
    std::array<mDoExt_btpAnm*, 4> eyes{};
    std::array<mDoExt_btkAnm*, 3> looks{};
    int face = 0, eyeFrame = 0;
    std::array<uint8_t, 3> playing{kNoClip, kNoClip, kNoClip};
    std::array<float, 3> frames{}, steps{};
    uint32_t sequence = 0;
    int held = 0;
    HorsePose horse;
    BirdPose bird;
    ZeldaPose zelda;
    Mtx anchor;
    cXyz position{};
    dKy_tevstr_c light;
    u32 shadow = 0;
    FadePacket fade;
    mDoExt_3DlineMat1_c* line = nullptr;
    int lineCount = 0;
    std::array<daHorseRein_c, 3> rein;
    std::array<std::array<cXyz, 35>, 6> reinPoints{};
    cXyz reinFrom{};
    s16 reinYaw = 0;

    [[nodiscard]] const char* name() const {
        switch (kind) {
        case kHorse: return "Horse";
        case kBird: return twilight ? "E_YC" : "E_KC";
        case kBoard: return "V_IceLeaf";
        default: return "HoZelda";
        }
    }
    [[nodiscard]] u32 type(int index) const {
        auto* node = archive->mNodes;
        for (int i = 0; i < int(archive->countDirectory()); ++i, ++node)
            if (u32(index) >= node->first_file_index && u32(index) < u32(node->first_file_index + node->num_entries)) return node->type;
        return 0;
    }
    void* raw(int index, bool clip) {
        if (archive == nullptr || index < 0 || index >= int(archive->countFile())) return nullptr;
        if (clip && type(index) != 'BCK ' && type(index) != 'BCKS') return nullptr;
        return archive->getIdxResource(index);
    }
    J3DAnmBase* animation(int index, bool clip = true) {
        if (const auto it = loaded.find(index); it != loaded.end()) return it->second;
        void* data = raw(index, clip);
        JKRHeap* before = mDoExt_setCurrentHeap(heap);
        auto* anm = data != nullptr ? static_cast<J3DAnmBase*>(J3DAnmLoaderDataBase::load(data)) : nullptr;
        mDoExt_setCurrentHeap(before);
        return loaded[index] = anm;
    }
    J3DAnmTransform* transform(int index) {
        return raw(index, true) != nullptr ? static_cast<J3DAnmTransform*>(animation(index)) : nullptr;
    }
    // Parsing swaps the file's bytes in place, so each model file is parsed only once.
    J3DModel* make(int index, u32 changes = 0x11000084) {
        const auto [it, first] = parsed.try_emplace(index, nullptr);
        if (void* data = first ? raw(index, false) : nullptr) it->second = dRes_info_c::loaderBasicBmd(type(index), data);
        return it->second != nullptr ? mDoExt_J3DModel__create(it->second, 0x80000, changes) : nullptr;
    }

    bool load();
    void unload();
    void joint(u16 number);
    void blend(const MountClips& clips, const std::array<uint8_t, 3>& next, uint32_t gap);
    void play(const MountClips& clips, uint32_t now);
    void place(Mtx base);
    void reinsUpdate(J3DModel* body);
    template <class F> void models(F&& f) {
        if (model != nullptr) f(model);
        if (bow != nullptr) f(bow);
        for (size_t i = 0; i < arrows.size(); ++i) if (arrows[i] != nullptr && arrowShown[i]) f(arrows[i]);
    }
};

int joint_callback(J3DJoint* joint, int phase) {
    auto* mount = reinterpret_cast<Mount*>(j3dSys.getModel()->getUserArea());
    if (phase == 0 && mount != nullptr) mount->joint(joint->getJntNo());
    return 1;
}

void each_matrix(J3DModel* model, auto&& f) {
    auto* data = model->getModelData();
    for (u16 i = 0; i < data->getJointNum(); ++i) f(model->getAnmMtx(i));
    for (u16 i = 0; i < data->getWEvlpMtxNum(); ++i) f(model->getWeightAnmMtx(i));
}

void forget(J3DModel* model) {
    if (svc_interp != nullptr) each_matrix(model, [](MtxP m) { svc_interp->forget_mtx(mod_ctx, m); });
}

void finish(J3DModel* model) {
    if (svc_interp != nullptr) each_matrix(model, [](MtxP m) { svc_interp->record_mtx(mod_ctx, m); });
}

bool Mount::load() {
    if (model != nullptr) return true;
    if (failed) return false;
    failed = true;
    char path[64];
    std::snprintf(path, sizeof(path), "/res/Object/%s.arc", name());
    const s32 entry = DVDConvertPathToEntrynum(path);
    if (entry < 0) { DuskLog.warn("Mounts: no archive {}", name()); return false; }
    heap = JKRExpHeap::create(kHeapSize, mDoExt_getGameHeap(), false);
    if (heap == nullptr) { DuskLog.warn("Mounts: no memory for {}", name()); return false; }
    JKRHeap* before = mDoExt_setCurrentHeap(heap);
    archive = JKR_NEW_ARGS(heap, -4) JKRMemArchive(entry, JKRArchive::MOUNT_DIRECTION_TAIL);
    if (archive != nullptr && !archive->isMounted()) archive = nullptr;
    constexpr int kModels[]{0x26, 0, 7, 0x23};
    model = make(kind == kBird ? (twilight ? int(dRes_ID_E_YC_BMD_YC_e) : int(dRes_ID_E_KC_BMD_KC_e)) : kModels[kind],
                 kind == kZelda ? 0x11020284 : kind == kHorse ? 0x11020084 : 0x11000084);
    if (model != nullptr) {
        auto* data = model->getModelData();
        const u16 joints = data->getJointNum();
        auto* info = JKR_NEW_ARRAY(J3DTransformInfo, joints);
        auto* turns = JKR_NEW_ARRAY(Quaternion, joints);
        if (info != nullptr && turns != nullptr) oldFrame = JKR_NEW mDoExt_MtxCalcOldFrame(info, turns);
        if (oldFrame != nullptr) calc = JKR_NEW mDoExt_MtxCalcAnmBlendTblOld(oldFrame, 3, packs.data());
        if (calc == nullptr) model = nullptr;
        else {
            data->getJointNodePointer(0)->setMtxCalc(calc);
            model->setUserArea(reinterpret_cast<uintptr_t>(this));
            for (u16 i = 0; i < joints; ++i) data->getJointNodePointer(i)->setCallBack(joint_callback);
        }
    }
    if (model != nullptr && kind == kHorse) {
        line = JKR_NEW mDoExt_3DlineMat1_c();
        auto* texture = static_cast<ResTIMG*>(raw(0x2C, false));
        if (line != nullptr && (texture == nullptr || !line->init(1, 75, texture, 0))) line = nullptr;
        constexpr int kLengths[]{35, 35, 5};
        for (int i = 0; i < 3; ++i) {
            rein[i] = {};
            rein[i].field_0x0[0] = reinPoints[i * 2].data();
            rein[i].field_0x0[1] = reinPoints[i * 2 + 1].data();
            rein[i].field_0x8[1] = kLengths[i];
        }
    }
    if (model != nullptr && kind == kZelda) {
        bow = make(0x20);
        for (auto& arrow : arrows) arrow = make(0x1F);
        if (auto* anm = transform(0xC); anm != nullptr && bow != nullptr) {
            draw = JKR_NEW BowCalc(anm);
        }
        auto* data = model->getModelData();
        constexpr int kEyes[]{0x2F, 0x2D, 0x2C, 0x2E}, kLooks[]{0x26, 0x27, 0x28};
        for (size_t i = 0; i < eyes.size(); ++i) {
            auto* anm = static_cast<J3DAnmTexPattern*>(animation(kEyes[i], false));
            eyes[i] = anm != nullptr ? JKR_NEW mDoExt_btpAnm() : nullptr;
            if (eyes[i] != nullptr && !eyes[i]->init(data, anm, TRUE, -1, 1.0f, 0, -1)) eyes[i] = nullptr;
        }
        for (size_t i = 0; i < looks.size(); ++i) {
            auto* anm = static_cast<J3DAnmTextureSRTKey*>(animation(kLooks[i], false));
            looks[i] = anm != nullptr ? JKR_NEW mDoExt_btkAnm() : nullptr;
            if (looks[i] != nullptr && !looks[i]->init(data, anm, TRUE, -1, 1.0f, 0, -1)) looks[i] = nullptr;
        }
    }
    if (model != nullptr && (kind == kHorse || kind == kZelda)) {
        for (auto& buffer : fade.buffers) {
            buffer = JKR_NEW J3DDrawBuffer();
            if (buffer == nullptr || buffer->allocBuffer(0x20) != kJ3DError_Success) { model = nullptr; break; }
        }
        fade.bow = bow;
    }
    mDoExt_setCurrentHeap(before);
    if (model == nullptr) {
        unload();
        failed = true;
        DuskLog.warn("Mounts: could not load {}", name());
        return false;
    }
    failed = false;
    dKy_tevstr_init(&light, -1, 0xFF);
    return true;
}

void Mount::unload() {
    arrowShown.fill(true);
    models(forget);
    if (svc_interp != nullptr) svc_interp->forget_mtx(mod_ctx, anchor);
    if (archive != nullptr) JKR_DELETE(archive);
    if (heap != nullptr) mDoExt_destroyExpHeap(heap);
    heap = nullptr; archive = nullptr; model = nullptr; bow = nullptr; line = nullptr;
    oldFrame = nullptr; calc = nullptr; draw = nullptr;
    fade.buffers.fill(nullptr); fade.bow = nullptr;
    arrows.fill(nullptr); arrowShown.fill(false);
    eyes.fill(nullptr); looks.fill(nullptr); playing.fill(kNoClip);
    packs = {};
    loaded.clear(); parsed.clear();
    shadow = 0; fresh = true; alpha = 0.0f; failed = false; reins = false;
}

void Mount::joint(u16 n) {
    MtxP m = model->getAnmMtx(n);
    mDoMtx_stack_c::copy(m);
    if (kind == kHorse) {
        if (playing[2] != kNoClip && (n == 10 || n == 20)) packs[2].setRatio(n == 10 ? 1.0f : 0.0f);
        const int half = horse.place.angle[0] >> 1;
        if (n == 11) {
            mDoMtx_stack_c::transS(m[0][3], m[1][3], m[2][3]);
            mDoMtx_stack_c::YrotM(horse.neck);
            mDoMtx_stack_c::transM(-m[0][3], -m[1][3], -m[2][3]);
            mDoMtx_stack_c::concat(m);
        }
        if (n == 3 || n == 7 || n == 11) mDoMtx_stack_c::ZrotM(s16(-half));
        else if (n == 22 || n == 24 || n == 27 || n == 31) mDoMtx_stack_c::ZrotM(s16(half));
        else if (n >= 35 && n <= 37) mDoMtx_stack_c::YrotM(horse.tail[n - 35]);
        else if (n == 2 || n == 26) mDoMtx_stack_c::YrotM(s16(-horse.lean));
        else return;
    } else if (kind == kBird && (n == YC_JNT_NECK1_e || n == YC_JNT_NECK2_e || n == YC_JNT_HEAD_e)) {
        mDoMtx_stack_c::YrotM(bird.headY);
        mDoMtx_stack_c::ZrotM(bird.headZ);
    } else if (kind == kZelda) {
        if (n == 0 || n == 23) packs[2].setRatio(n == 0 && (zelda.upper || zelda.hurt) && playing[2] != kNoClip ? 1.0f : 0.0f);
        if (n != 1 && n != 4) return;
        mDoMtx_stack_c::XrotM(n == 1 ? zelda.body[1] : zelda.neck[1]);
        mDoMtx_stack_c::ZrotM(n == 1 ? zelda.body[0] : s16(-zelda.neck[0]));
    } else {
        return;
    }
    model->setAnmMtx(n, mDoMtx_stack_c::get());
    mDoMtx_copy(mDoMtx_stack_c::get(), J3DSys::mCurrentMtx);
}

void Mount::blend(const MountClips& clips, const std::array<uint8_t, 3>& next, uint32_t gap) {
    const u16 joints = model->getModelData()->getJointNum();
    const bool main = next[0] != playing[0] || next[1] != playing[1], upper = next[2] != playing[2];
    if (kind == kHorse ? clips.morf != kNoMorf : main && clips.morf != kNoMorf) {
        oldFrame->initOldFrameMorf(clips.morf, 0, joints);
    } else if (main && gap > 1) {
        oldFrame->initOldFrameMorf(3.0f, 0, joints);
    } else if (upper && kind == kZelda && zelda.upper) {
        oldFrame->initOldFrameMorf(4.0f, 0, joints);
    } else if (upper) {
        const bool whole = kind == kHorse && oldFrame->getOldFrameRate() > 0.1f && oldFrame->getOldFrameStartJoint() == 0;
        if (whole) oldFrame->initOldFrameMorf(3.0f, 0, joints);
        else oldFrame->initOldFrameMorf(3.0f, kind == kHorse ? 11 : 1, kind == kHorse ? 21 : 23);
    }
}

void Mount::play(const MountClips& clips, uint32_t now) {
    const auto want = [&](int i) { return clips.clip[i] != kNoClip && transform(clips.clip[i]) != nullptr ? clips.clip[i] : kNoClip; };
    const std::array<uint8_t, 3> next{want(0) != kNoClip ? want(0) : playing[0], want(1), want(2)};
    const bool late = !fresh && now == sequence;
    held = late ? held + 1 : 0;
    if (!fresh && !late) blend(clips, next, now - sequence);
    for (int i = 0; i < 3; ++i) {
        auto* anm = next[i] != kNoClip ? transform(next[i]) : nullptr;
        if (anm != nullptr && clips.clip[i] == next[i]) {
            const float last = anm->getFrameMax();
            if (late) {
                if (held <= kLateTicks) frames[i] += steps[i];
                if (frames[i] >= last && anm->getAttribute() == J3DFrameCtrl::EMode_LOOP && last > 0.0f) frames[i] = std::fmod(frames[i], last);
            } else {
                const float step = clips.frame[i] - frames[i];
                if (fresh || next[i] != playing[i]) steps[i] = 0.0f;
                else if (now - sequence == 1 && std::abs(step) < 5.0f) steps[i] = step;
                frames[i] = clips.frame[i];
            }
            anm->setFrame(std::clamp(frames[i], 0.0f, last));
        }
        packs[i].setAnmTransform(anm);
        packs[i].setRatio(i == 1 ? clips.ratio : i == 0 ? 1.0f - clips.ratio : 0.0f);
    }
    playing = next;
    sequence = now;
}

void Mount::place(Mtx base) {
    position.set(base[0][3], base[1][3], base[2][3]);
    model->setBaseTRMtx(base);
    if (packs[0].getAnmTransform() != nullptr) model->calc();
}

void Mount::reinsUpdate(J3DModel* body) {
    if (line == nullptr) { reins = false; return; }
    static constexpr Vec leftBit{63.0f, 17.0f, 11.0f}, rightBit{63.0f, 17.0f, -11.0f};
    static constexpr Vec neckLeft{10.0f, 10.0f, 35.0f}, neckRight{10.0f, 10.0f, -35.0f};
    static constexpr Vec saddleLeft{29.0f, -2.0f, 30.0f}, saddleRight{29.0f, 2.0f, 30.0f};
    const s16 yaw = horse.place.angle[1];
    const bool start = !reins || (position - reinFrom).abs2() > 400.0f * 400.0f;
    mDoMtx_multVec(model->getAnmMtx(15), &leftBit, &reinPoints[0][0]);
    mDoMtx_multVec(model->getAnmMtx(15), &rightBit, &reinPoints[2][0]);
    if (start) {
        reinPoints[0].fill(reinPoints[0][0]); reinPoints[2].fill(reinPoints[2][0]);
        for (const int i : {1, 3, 5}) reinPoints[i].fill(cXyz(0.0f, 0.0f, 0.0f));
    } else {
        mDoMtx_stack_c::transS(position);
        mDoMtx_stack_c::YrotM(s16(yaw - reinYaw));
        mDoMtx_stack_c::transM(-reinFrom.x, -reinFrom.y, -reinFrom.z);
        for (int i = 0; i < 3; ++i)
            for (int j = 1; j < rein[i].field_0x8[1]; ++j) {
                const cXyz from = reinPoints[i * 2][j];
                mDoMtx_stack_c::multVec(&from, &reinPoints[i * 2][j]);
            }
    }
    reinFrom = position; reinYaw = yaw;

    float left = 10.0f, right;
    if (horse.place.angle[0] < 0) left += 0.0005f * -horse.place.angle[0];
    if (horse.hand != 3) left += 1.0f;
    right = left;
    const float pull = std::abs(horse.steer / 8192.0f);
    rein[0].field_0x18 = rein[1].field_0x18 = 0.0f;
    if (horse.steer > 0) {
        mDoMtx_multVec(model->getAnmMtx(11), &neckRight, &rein[1].field_0x1c);
        rein[1].field_0x18 = 20.0f * pull; right += 10.0f * pull;
    } else if (horse.steer < 0) {
        mDoMtx_multVec(model->getAnmMtx(11), &neckLeft, &rein[0].field_0x1c);
        rein[0].field_0x18 = 20.0f * pull; left += 10.0f * pull;
    }
    const s16 side = s16(yaw + 0x4000);
    rein[0].field_0x10 = left * cM_ssin(side); rein[0].field_0x14 = left * cM_scos(side);
    rein[1].field_0x10 = -right * cM_ssin(side); rein[1].field_0x14 = -right * cM_scos(side);

    int ends[2]{24, 24};
    cXyz tips[2], middle[2];
    const bool held = horse.hand != 0 && body != nullptr && body->getModelData()->getJointNum() > kRightHand;
    if (held) {
        const int shift = -horse.steer * 5 / 0x2000 * (horse.hand != 3 ? 2 : 1);
        ends[0] = std::clamp((horse.hand & 1 ? 20 : 24) + shift, 1, 34);
        ends[1] = std::clamp((horse.hand & 2 ? 20 : 24) - shift, 1, 34);
        MtxP leftHand = body->getAnmMtx(kLeftHand);
        MtxP rightHand = body->getAnmMtx(kRightHand);
        if (horse.hand == 2) {
            mDoMtx_multVec(rightHand, &daAlink_c::m_handRightInSidePos, &tips[0]);
            mDoMtx_multVec(rightHand, &daAlink_c::m_handRightOutSidePos, &tips[1]);
        } else {
            mDoMtx_multVec(leftHand, &daAlink_c::m_handLeftOutSidePos, &tips[0]);
            if (horse.hand == 1) mDoMtx_multVec(leftHand, &daAlink_c::m_handLeftInSidePos, &tips[1]);
            else mDoMtx_multVec(rightHand, &daAlink_c::m_handRightOutSidePos, &tips[1]);
        }
        mDoMtx_multVec(leftHand, &daAlink_c::m_handLeftInSidePos, &middle[0]);
        mDoMtx_multVec(rightHand, &daAlink_c::m_handRightInSidePos, &middle[1]);
    } else {
        mDoMtx_multVec(model->getAnmMtx(21), &saddleLeft, &tips[0]);
        mDoMtx_multVec(model->getAnmMtx(21), &saddleRight, &tips[1]);
    }
    const bool bridge = held && horse.hand == 3;
    for (int pass = 0; pass < (start ? 6 : 1); ++pass) {
        for (int i = 0; i < 2; ++i) {
            reinPoints[i * 2][ends[i]] = tips[i];
            rein[i].setReinPosPart(ends[i]);
        }
        reinPoints[4][0] = held ? middle[0] : tips[0];
        if (bridge) reinPoints[4][4] = middle[1];
        rein[2].setReinPosPart(bridge ? 4 : 0);
    }
    cXyz* out = line->getPos(0);
    cXyz* const first = out;
    out = std::copy_n(reinPoints[0].begin(), rein[0].field_0x8[0], out);
    if (rein[2].field_0x8[0] > 1) out = std::copy_n(reinPoints[4].begin(), rein[2].field_0x8[0], out);
    std::reverse_copy(reinPoints[2].begin(), reinPoints[2].begin() + rein[1].field_0x8[0], out);
    lineCount = static_cast<int>(out - first) + rein[1].field_0x8[0];
    reins = true;
}

struct Rider {
    std::optional<MountPose> pose;
    s16 turn = 0;
    std::array<std::unique_ptr<Mount>, kKinds> mounts;
};

std::map<const void*, Rider> sRiders;
std::array<bool, kKinds> sShow{true, true, true, true};

void base_matrix(const MountPlace& place, const cXyz& root, Mtx out) {
    mDoMtx_stack_c::transS(root.x + place.offset[0], root.y + place.offset[1], root.z + place.offset[2]);
    mDoMtx_stack_c::ZXYrotM(place.angle[0], place.angle[1], place.angle[2]);
    mDoMtx_copy(mDoMtx_stack_c::get(), out);
}

// Link's facing is eased on this screen, so whatever he rides turns with him.
MountPlace turned(MountPlace place, s16 turn) {
    const Vec from{place.offset[0], place.offset[1], place.offset[2]};
    Vec to;
    mDoMtx_stack_c::YrotS(turn);
    mDoMtx_stack_c::multVec(&from, &to);
    place.offset = {to.x, to.y, to.z};
    place.angle[1] = static_cast<s16>(place.angle[1] + turn);
    return place;
}

void pose_zelda(Mount& m, const Mount& horse, const cXyz& root, uint32_t now) {
    static constexpr Vec behind{-5.894f, 52.61f, 4.079f}, front{-75.893997f, 57.61f, 4.079f};
    const ZeldaPose& pose = m.zelda;
    cXyz seat;
    mDoMtx_multVec(horse.model->getAnmMtx(0), pose.front ? &front : &behind, &seat);
    m.play(pose.clips, now);
    mDoMtx_stack_c::transS(seat);
    mDoMtx_stack_c::ZXYrotM(horse.horse.place.angle[0], horse.horse.place.angle[1], horse.horse.place.angle[2]);
    if (pose.front) mDoMtx_stack_c::transM(-0.1f, -241.7f, -6.445999f);
    else mDoMtx_stack_c::transM(-0.1f, -236.7f, 63.554f);
    Mtx base;
    mDoMtx_copy(mDoMtx_stack_c::get(), base);
    m.place(base);
    m.position = seat;
    m.face = pose.hurt ? 1 : pose.scene ? (pose.clips.clip[0] == 7 ? 2 : 3) : 0;
    m.eyeFrame = pose.eyeFrame;
    for (auto* look : m.looks) if (look != nullptr) look->play();

    if (m.bow != nullptr) {
        mDoMtx_stack_c::copy(m.model->getAnmMtx(17));
        mDoMtx_stack_c::transM(10.0f, -2.0f, 0.0f);
        mDoMtx_stack_c::XYZrotM(cM_deg2s(95.0f), 0, cM_deg2s(10.0f));
        m.bow->setBaseTRMtx(mDoMtx_stack_c::get());
        if (auto* anm = m.transform(pose.bowClip); anm != nullptr && m.draw != nullptr) {
            anm->setFrame(std::min(float(pose.bowFrame), float(anm->getFrameMax())));
            m.draw->setAnmTransform(anm);
            m.bow->getModelData()->getJointNodePointer(0)->setMtxCalc(m.draw);
        }
        m.bow->calc();
    }
    for (size_t i = 0; i < m.arrows.size(); ++i) {
        const bool shown = m.arrows[i] != nullptr && (i == 0 ? pose.nocked : i <= pose.arrows.size());
        if (shown && !m.arrowShown[i]) forget(m.arrows[i]);
        m.arrowShown[i] = shown;
        if (!shown) continue;
        if (i == 0) {
            mDoMtx_stack_c::copy(m.model->getAnmMtx(22));
            mDoMtx_stack_c::transM(20.0f, -2.0f, 0.0f);
            mDoMtx_XYZrotM(mDoMtx_stack_c::get(), cM_deg2s(90.0f), cM_deg2s(60.0f), cM_deg2s(90.0f));
            m.arrows[i]->setBaseTRMtx(mDoMtx_stack_c::get());
        } else {
            base_matrix(pose.arrows[i - 1], root, base);
            m.arrows[i]->setBaseTRMtx(base);
        }
        m.arrows[i]->calc();
    }
}

void set_konst_alpha(J3DMaterial* material, int id, float alpha) {
    const J3DGXColor* konst = material->getTevKColor(id);
    if (konst != nullptr)
        GXSetTevKColor(GXTevKColorID(id), {konst->r, konst->g, konst->b, static_cast<u8>(255.0f * alpha)});
}

// Depth goes in first so a fading model never shows its own far side through itself.
void FadePacket::draw() {
    for (const bool blend : {false, true}) {
        for (u32 i = 0; i < buffers[0]->getEntryTableSize(); ++i) {
            for (auto* next = buffers[0]->mpBuffer[i]; next != nullptr; next = next->getNextPacket())
                draw_material(*static_cast<J3DMatPacket*>(next), blend);
        }
    }
    GXSetColorUpdate(GX_TRUE);
}

void FadePacket::draw_material(J3DMatPacket& packet, bool blend) {
    J3DMaterial* material = packet.getMaterial();
    j3dSys.setTexture(packet.mpTexture);
    material->load();
    packet.callDL();
    J3DShapePacket* shape = packet.getShapePacket();
    shape->getModel()->getVertexBuffer()->setArray();
    shape->getShape()->loadPreDrawSetting();
    for (; shape != nullptr; shape = static_cast<J3DShapePacket*>(shape->getNextPacket())) {
        if (shape->getDisplayListObj() != nullptr) shape->getDisplayListObj()->callDL();
        GXSetColorUpdate(blend ? GX_TRUE : GX_FALSE);
        GXSetZMode(GX_TRUE, GX_LEQUAL, blend ? GX_FALSE : GX_TRUE);
        if (blend) {
            GXSetBlendMode(GX_BM_BLEND, GX_BL_SRCALPHA, GX_BL_INVSRCALPHA, GX_LO_CLEAR);
            GXSetAlphaCompare(GX_ALWAYS, 0, GX_AOP_AND, GX_ALWAYS, 0);
            if (shape->getModel() == bow) {
                const auto stage = GXTevStageID(material->getTevStageNum() - 1);
                GXSetTevAlphaIn(stage, GX_CA_ZERO, GX_CA_ZERO, GX_CA_ZERO, GX_CA_KONST);
                GXSetTevAlphaOp(stage, GX_TEV_ADD, GX_TB_ZERO, GX_CS_SCALE_1, GX_TRUE, GX_TEVPREV);
                GXSetTevSwapMode(stage, GX_TEV_SWAP0, GX_TEV_SWAP0);
                set_konst_alpha(material, 0, alpha);
            } else {
                set_konst_alpha(material, 3, alpha);
            }
        }
        shape->drawFast();
    }
    J3DShape::resetVcdVatCache();
}

}  // namespace

std::vector<uint8_t> capture_mounts(daAlink_c& link) {
    Writer out;
    const cXyz root = translation(link.mpLinkModel->getAnmMtx(0));
    auto* horse = dComIfGp_getHorseActor();
    if (horse_ticks(link, horse) > 0 && horse->m_model != nullptr) {
        write_horse(out, link, *horse, root);
        auto* zelda = static_cast<daHoZelda_c*>(horse->getZeldaActor());
        if (zelda != nullptr && zelda->mpZeldaModel != nullptr) write_zelda(out, link, *zelda, root);
    }
    if (link.checkCargoCarry()) {
        fopAc_ac_c* carrier = link.mCargoCarryAcKeep.getActor();
        if (carrier != nullptr && fopAcM_GetName(carrier) == fpcNm_KAGO_e) {
            auto* bird = static_cast<daKago_c*>(carrier);
            if (bird->field_0x6de != 0 && bird->mAnm_p != nullptr) write_bird(out, *bird, root);
        }
    }
    if (link.checkBoardRide()) {
        fopAc_ac_c* ride = link.mRideAcKeep.getActor();
        if (ride != nullptr && fopAcM_GetName(ride) == fpcNm_Obj_IceLeaf_e) {
            auto* board = static_cast<daObjIceLeaf_c*>(ride);
            if (board->mpModel != nullptr) {
                csXyz angle;
                mDoMtx_MtxToRot(board->mpModel->getBaseTRMtx(), &angle);
                out.u8(kBoard);
                out.place(translation(board->mpModel->getBaseTRMtx()) - root, angle);
                out.u8(board->mpBck != nullptr ? static_cast<int>(std::clamp(board->mpBck->getFrame(), 0.0f, 255.0f)) : 0);
            }
        }
    }
    return std::move(out.bytes);
}

void show_mounts(bool horse, bool bird, bool zelda) {
    sShow[kHorse] = horse; sShow[kBird] = bird; sShow[kZelda] = zelda;
}

void set_mounts(const void* rider, const std::optional<MountPose>& pose, int16_t turn) {
    if (pose) {
        Rider& r = sRiders[rider];
        r.pose = pose; r.turn = turn;
        if (!sShow[kHorse]) r.pose->horse.reset();
        if (!sShow[kBird]) r.pose->bird.reset();
        if (!sShow[kZelda]) r.pose->zelda.reset();
    }
    else if (const auto it = sRiders.find(rider); it != sRiders.end()) it->second.pose.reset();
}

void update_mounts(fopAc_ac_c* actor, J3DModel* body) {
    const auto it = sRiders.find(actor);
    if (it == sRiders.end()) return;
    Rider& rider = it->second;
    const MountPose pose = body != nullptr && rider.pose ? *rider.pose : MountPose{};
    const cXyz root = body != nullptr ? translation(body->getAnmMtx(0)) : cXyz(0.0f, 0.0f, 0.0f);
    const std::array<bool, kKinds> wanted{pose.horse.has_value(), pose.bird.has_value(), pose.board.has_value(),
                                          pose.horse && pose.zelda};
    bool any = rider.pose.has_value();
    for (int k = 0; k < kKinds; ++k) {
        auto& slot = rider.mounts[k];
        if (slot && slot->kind == kBird && wanted[k] && slot->twilight != pose.bird->twilight) slot.reset();
        const bool starts = !slot || !slot->shown;
        if (!wanted[k] || (starts && (k == kHorse || k == kZelda) && pose.horse->leaving)) {
            if (slot) {
                slot->shown = false; slot->fresh = true; slot->reins = false;
                if (++slot->idle > kKeepTicks) slot.reset();
            }
            any |= slot != nullptr;
            continue;
        }
        any = true;
        if (!slot) {
            slot = std::make_unique<Mount>(Kind(k));
            slot->twilight = k == kBird && pose.bird->twilight;
        }
        Mount& m = *slot;
        m.idle = 0;
        m.shown = m.load();
        if (!m.shown) continue;
        if (m.fresh) {
            m.models(forget);
            if (svc_interp != nullptr) svc_interp->forget_mtx(mod_ctx, m.anchor);
            m.alpha = 0.0f;
            m.playing.fill(kNoClip);
            m.oldFrame->initOldFrameMorf(0.0f, 0, 0);
        }
        const bool fades = k == kHorse || k == kZelda;
        m.alpha = fades ? std::clamp(m.alpha + (pose.horse->leaving ? -1.0f : 1.0f) / kFadeTicks, 0.0f, 1.0f) : 1.0f;
        Mtx base;
        if (k == kHorse) {
            m.horse = *pose.horse;
            m.horse.place = turned(m.horse.place, rider.turn);
            m.play(m.horse.clips, pose.sequence);
            base_matrix(m.horse.place, root, base);
            m.place(base);
            if (auto* shape = m.model->getModelData()->getMaterialNodePointer(5)->getShape()) {
                if (m.horse.bag) shape->show();
                else shape->hide();
            }
            m.reinsUpdate(body);
        } else if (k == kBird) {
            m.bird = *pose.bird;
            m.bird.place = turned(m.bird.place, rider.turn);
            m.play(m.bird.clips, pose.sequence);
            base_matrix(m.bird.place, root, base);
            m.place(base);
        } else if (k == kBoard) {
            MountClips clips;
            clips.clip[0] = 4; clips.frame[0] = pose.board->frame;
            m.play(clips, pose.sequence);
            base_matrix(turned(pose.board->place, rider.turn), root, base);
            m.place(base);
        } else {
            const Mount* horse = rider.mounts[kHorse].get();
            if (horse == nullptr || !horse->shown) { m.shown = false; continue; }
            m.zelda = *pose.zelda;
            pose_zelda(m, *horse, root, pose.sequence);
        }
        m.shown = m.packs[0].getAnmTransform() != nullptr;
        if (!m.shown) continue;
        m.models(finish);
        mDoMtx_stack_c::transS(root);
        mDoMtx_copy(mDoMtx_stack_c::get(), m.anchor);
        if (svc_interp != nullptr) svc_interp->record_mtx(mod_ctx, m.anchor);
        m.fresh = false;
    }
    if (!any) sRiders.erase(it);
}

void align_mounts(const void* rider, J3DModel* body) {
    const auto it = sRiders.find(rider);
    if (it == sRiders.end() || body == nullptr) return;
    Mtx shown;
    if (!dusk::frame_interp::lookup_replacement(body->getAnmMtx(0), shown)) return;
    for (auto& m : it->second.mounts) {
        Mtx anchor;
        if (!m || !m->shown || !dusk::frame_interp::lookup_replacement(m->anchor, anchor)) continue;
        const cXyz by = translation(shown) - translation(anchor);
        if (by.abs2() < 0.0001f) continue;
        m->models([&](J3DModel* model) {
            each_matrix(model, [&](MtxP source) {
                Mtx moved;
                if (!dusk::frame_interp::lookup_replacement(source, moved)) return;
                moved[0][3] += by.x; moved[1][3] += by.y; moved[2][3] += by.z;
                dusk::frame_interp::override_replacement(source, moved);
            });
        });
    }
}

void draw_mounts(fopAc_ac_c* actor) {
    const auto it = sRiders.find(actor);
    if (it == sRiders.end()) return;
    Mount* horse = it->second.mounts[kHorse].get();
    for (auto& slot : it->second.mounts) {
        if (!slot || !slot->shown || slot->model == nullptr || slot->alpha <= 0.0f) continue;
        Mount& m = *slot;
        m.light.room_no = fopAcM_GetRoomNo(actor);
        g_env_light.settingTevStruct(m.kind == kBird ? 2 : 0, &m.position, &m.light);
        m.light.TevColor.r = m.light.TevColor.g = m.light.TevColor.b = 0;
        auto* data = m.model->getModelData();
        if (m.kind == kBird) { fopAcM_setEffectMtx(actor, data); dComIfGd_setListDark(); }
        else dComIfGd_setList();
        if (m.kind == kZelda) {
            constexpr int kLook[]{0, 0, 1, 2};
            if (auto* eye = m.eyes[m.face]) eye->entry(data, s16(std::min(m.eyeFrame, int(eye->getBtpAnm()->getFrameMax()))));
            if (auto* look = m.looks[kLook[m.face]]) look->entry(data);
        }
        const bool fading = m.alpha < 1.0f;
        std::array<J3DDrawBuffer*, 2> lists{j3dSys.getDrawBuffer(0), j3dSys.getDrawBuffer(1)};
        if (fading) {
            for (int i = 0; i < 2; ++i) {
                m.fade.buffers[i]->frameInit();
                j3dSys.setDrawBuffer(m.fade.buffers[i], i);
            }
        }
        m.models([&](J3DModel* model) {
            g_env_light.setLightTevColorType_MAJI(model, &m.light);
            mDoExt_modelEntryDL(model);
        });
        if (fading) {
            for (int i = 0; i < 2; ++i) j3dSys.setDrawBuffer(lists[i], i);
            m.fade.alpha = m.alpha;
            m.fade.drawClear();
            dComIfGd_entryZSortXluList(&m.fade, m.position);
        }
        if (m.kind == kZelda) {
            if (horse != nullptr && horse->shown && horse->shadow != 0) {
                dComIfGd_addRealShadow(horse->shadow, m.model);
                if (m.bow != nullptr) dComIfGd_addRealShadow(horse->shadow, m.bow);
            }
        } else if (m.kind != kBoard) {
            cXyz above(m.position.x, m.position.y + 100.0f, m.position.z);
            if (fopAcM_gc_c::gndCheck(&above))
                m.shadow = dComIfGd_setShadow(m.shadow, fading, m.model, &above, m.kind == kBird ? 3500.0f : 1000.0f, 0.0f,
                    fading ? fopAcM_gc_c::getGroundY() + (1.0f - m.alpha) * kShadowFade : m.position.y, fopAcM_gc_c::getGroundY(), *fopAcM_gc_c::getGroundCheck(), &m.light, 0, 1.0f,
                    dDlst_shadowControl_c::getSimpleTex());
        }
        if (m.reins && m.line != nullptr) {
            static GXColor black{0x00, 0x00, 0x00, 0xFF};
            m.line->update(m.lineCount, 1.5f * m.alpha, black, 0, &m.light);
            dComIfGd_set3DlineMat(m.line);
        }
    }
    dComIfGd_setList();
}

bool has_mounts(const void* rider) {
    const auto it = sRiders.find(rider);
    return it != sRiders.end() && std::ranges::any_of(it->second.mounts, [](const auto& m) { return m && m->shown; });
}

J3DModel* midna_seat(const void* rider) {
    const auto it = sRiders.find(rider);
    if (it == sRiders.end()) return nullptr;
    const Mount* bird = it->second.mounts[kBird].get();
    return bird != nullptr && bird->shown && bird->bird.midna ? bird->model : nullptr;
}

void release_mounts(const void* rider) { sRiders.erase(rider); }

}  // namespace dusklight_online::game
