#include <algorithm>
#include <array>
#include <chrono>
#include <cmath>
#include <cstdlib>
#include <cstring>
#include <ctime>
#include <deque>
#include <functional>
#include <map>
#include <memory>
#include <set>
#include <span>
#include <sstream>
#include <string>
#include <unordered_map>
#include <unordered_set>
#include <vector>

#include <zstd.h>

#define private public
#define protected public
#include "d/d_menu_window.h"
#include "d/dolzel.h"
#include "SSystem/SComponent/c_cc_d.h"
#include "c/c_damagereaction.h"
#include "d/d_cc_d.h"
#include "d/d_s_play.h"
#include "d/d_com_inf_actor.h"
#include "d/actor/d_a_alink.h"
#include "d/actor/d_a_arrow.h"
#include "d/actor/d_a_obj_item.h"
#include "d/actor/d_a_e_rd.h"
#include "d/actor/d_a_e_s1.h"
#include "d/actor/d_a_e_warpappear.h"
#include "d/actor/d_a_e_rdy.h"
#include "d/actor/d_a_e_yc.h"
#include "d/actor/d_a_e_rdb.h"
#include "d/actor/d_a_e_wb.h"
#include "d/actor/d_a_b_bh.h"
#include "d/actor/d_a_b_bq.h"
#include "d/actor/d_a_b_dr.h"
#include "d/actor/d_a_b_gm.h"
#include "d/actor/d_a_L7op_demo_dr.h"
#include "d/actor/d_a_b_gnd.h"
#include "d/actor/d_a_mant.h"
#include "d/actor/d_a_horse.h"
#include "d/actor/d_a_b_mgn.h"
#include "d/actor/d_a_b_ds.h"
#include "d/actor/d_a_b_ob.h"
#include "d/actor/d_a_b_zant.h"
#include "d/actor/d_a_b_zant_magic.h"
#include "d/actor/d_a_b_tn.h"
#include "d/actor/d_a_obj_hakai_brl.h"
#include "d/actor/d_a_mirror.h"
#include "d/actor/d_a_obj_swspinner.h"
#include "d/actor/d_a_b_oh.h"
#include "d/actor/d_a_e_dt.h"
#include "d/actor/d_a_e_fm.h"
#include "d/actor/d_a_e_gob.h"
#include "d/actor/d_a_e_th.h"
#include "d/actor/d_a_e_pm.h"
#include "d/actor/d_a_obj_sekidoor.h"
#include "d/actor/d_a_e_hp.h"
#define ACT_ATTACK ACT_ATTACK_d_a_e_po
#define ACT_DAMAGE ACT_DAMAGE_d_a_e_po
#define ACT_WAIT ACT_WAIT_d_a_e_po
#define ANM_ATTACK ANM_ATTACK_d_a_e_po
#define ANM_DOWN ANM_DOWN_d_a_e_po
#define ANM_WAIT ANM_WAIT_d_a_e_po
#include "d/actor/d_a_e_po.h"
#undef ACT_ATTACK
#undef ACT_DAMAGE
#undef ACT_WAIT
#undef ANM_ATTACK
#undef ANM_DOWN
#undef ANM_WAIT
#include "d/actor/d_a_e_pz.h"
#include "d/actor/d_a_e_db.h"
#include "d/actor/d_a_e_yh.h"
#include "d/actor/d_a_e_hzelda.h"
#include "d/actor/d_a_e_ymb.h"
#include "d/actor/d_a_e_mk.h"
#include "d/actor/d_a_e_mk_bo.h"
#include "d/actor/d_a_e_vt.h"
#include "d/actor/d_a_e_ym.h"
#include "d/actor/d_a_e_kr.h"
#include "d/actor/d_a_e_yr.h"
#include "d/actor/d_a_e_ph.h"
#include "d/actor/d_a_crod.h"
#include "d/actor/d_a_cstatue.h"
#include "d/actor/d_a_cstaF.h"
#include "d/actor/d_a_tbox2.h"
#include "d/actor/d_a_kago.h"
#include "d/actor/d_a_obj_bosswarp.h"
#include "d/actor/d_a_obj_crope.h"
#include "d/actor/d_a_obj_pillar.h"
#include "d/actor/d_a_obj_wchain.h"
#include "d/actor/d_a_obj_geyser.h"
#include "d/actor/d_a_obj_lv3Water.h"
#include "d/actor/d_a_obj_brg.h"
#include "d/actor/d_a_obj_rotBridge.h"
#include "d/actor/d_a_obj_bemos.h"
#include "d/actor/d_a_obj_rstair.h"
#include "d/actor/d_a_obj_msima.h"
#include "d/actor/d_a_obj_pdoor.h"
#include "d/actor/d_a_obj_carry.h"
#include "d/actor/d_a_swLBall.h"
#include "d/actor/d_a_e_zh.h"
#include "d/actor/d_a_e_hz.h"
#include "d/actor/d_a_obj_lv8Lift.h"
#include "d/actor/d_a_obj_lv8OptiLift.h"
#include "d/actor/d_a_obj_lv8KekkaiTrap.h"
#include "d/actor/d_a_obj_Turara.h"
#include "d/actor/d_a_b_gg.h"
#include "d/actor/d_a_b_yo.h"
#include "d/actor/d_a_npc.h"
#include "d/actor/d_a_npc4.h"
#include "d/actor/d_a_obj_kanban2.h"
#include "d/actor/d_a_obj_digplace.h"
#include "d/actor/d_a_tag_attack_item.h"
#include "d/actor/d_a_cow.h"
#include "d/d_kankyo.h"
#include "d/d_camera.h"
#include "d/d_meter2_info.h"
#include "d/d_msg_object.h"
#include "d/d_vibration.h"
#include "Z2AudioLib/Z2AudioMgr.h"
#undef private
#undef protected
#include "SSystem/SComponent/c_math.h"
#include "d/d_cc_uty.h"
#include "d/d_com_inf_game.h"
#include "d/d_particle.h"
#include "f_op/f_op_msg_mng.h"
#include "f_op/f_op_actor_mng.h"
#include "m_Do/m_Do_controller_pad.h"
#include "m_Do/m_Do_graphic.h"
#include "m_Do/m_Do_mtx.h"

#include "dusklight_online/game/bomb_bridge.hpp"
#include "dusklight_online/game/flag_hush.hpp"
#include "dusklight_online/game/live_menu.hpp"
#include "d/d_bomb.h"
#include "dusklight_online/logging.hpp"
#include "dusklight_online/sync/actor_schema.hpp"
#include "dusklight_online/sync/actor_sync.hpp"
#include "dusklight_online/sync/grass_sync.hpp"
#include "dusklight_online/sync/effect_sync.hpp"

#include "mods/service.hpp"
#include "mods/svc/hook.hpp"
#include "mods/svc/interp.h"
#include "dusk/frame_interpolation.h"
#include "dusk/multiplayer/remote_link_dummy.hpp"

namespace dusklight_online::sync {
namespace {

DEFINE_HOOK_SYMBOL("src/f_op/f_op_actor.cpp#fopAc_Execute", int(void*), SyncExecute);
DEFINE_HOOK_SYMBOL("src/f_op/f_op_actor.cpp#fopAc_Draw", int(void*), SyncDraw);
DEFINE_HOOK(&daNpcT_c::setMtx, SyncPersonPlace);
DEFINE_HOOK(&daNpcF_c::setMtx, SyncPersonPlaceF);
DEFINE_HOOK_SYMBOL("src/f_op/f_op_actor.cpp#fopAc_Create", int(void*), SyncCreate);
DEFINE_HOOK_SYMBOL("src/f_op/f_op_actor.cpp#fopAc_Delete", int(void*), SyncDelete);
DEFINE_HOOK_SYMBOL("src/d/d_kankyo.cpp#dKy_Execute", int(void*), SyncSky);
DEFINE_HOOK_SYMBOL("src/d/d_kankyo.cpp#dKy_Create", int(void*), SyncSkyMade);
DEFINE_HOOK(&cc_at_check, SyncHitCheck);
DEFINE_HOOK_SYMBOL("Z2SoundObjBase::startCollisionSE", Z2SoundHandlePool*(Z2SoundObjBase*, u32, u32, Z2SoundObjBase*), SyncHitSound);
DEFINE_HOOK(&daB_TN_c::damage_check, SyncKnightHit);
DEFINE_HOOK(&daE_VA_c::offSwordShield, SyncSwordOpen);
DEFINE_HOOK(&at_power_check, SyncPowerCheck);
DEFINE_HOOK(&dPa_control_c::setHitMark, SyncHitMark);
DEFINE_HOOK(&daAlink_c::setThrowDamage, SyncThrowDamage);
DEFINE_HOOK(&daAlink_c::onFrollCrashFlg, SyncRollCrash);
DEFINE_HOOK(&daAlink_c::onWolfEnemyBiteAll, SyncBite);
DEFINE_HOOK(&daPy_py_c::setPlayerDamage, SyncPlayerDamage);
DEFINE_HOOK(&daAlink_c::checkCutJumpCancelTurn, SyncJumpCut);
DEFINE_HOOK(&daPy_py_c::checkNowWolfEyeUp, SyncSenses);
DEFINE_HOOK(&dVibration_c::StartShock, SyncShock);
DEFINE_HOOK(static_cast<bool (dVibration_c::*)(int, int, cXyz)>(&dVibration_c::StartQuake), SyncQuake);
DEFINE_HOOK(&daArrow_c::checkReget, SyncReget);
DEFINE_HOOK(&daArrow_c::arrowShooting, SyncShooting);
DEFINE_HOOK(static_cast<void (daArrow_c::*)(cXyz*)>(&daArrow_c::setBombArrowExplode), SyncArrowBlast);
DEFINE_HOOK(&fopAcM_createItemFromTable, SyncTableDrop);
DEFINE_HOOK(&fopAcM_createItem, SyncItemDrop);
DEFINE_HOOK(&fopAcM_createItemForDirectGet, SyncDirectDrop);
DEFINE_HOOK(&fopAcM_createItemForSimpleDemo, SyncSimpleDrop);
DEFINE_HOOK(&daItem_c::itemGetNextExecute, SyncItemTaken);
DEFINE_HOOK(&dEvt_control_c::moveApproval, SyncApproval);
DEFINE_HOOK(&dCamera_c::SetTagData, SyncCameraTag);
DEFINE_HOOK(&fopMsgM_messageSetDemo, SyncTitle);
DEFINE_HOOK(static_cast<fpc_ProcID (*)(u32, u32)>(&fopMsgM_messageSet), SyncText);
DEFINE_HOOK(&fopAcM_orderPotentialEvent, SyncOrder);
DEFINE_HOOK(&dSv_info_c::isSwitch, SyncSwitch);
DEFINE_HOOK(&dEvt_control_c::skipper, SyncSkipper);
DEFINE_HOOK(static_cast<void (dEvt_control_c::*)()>(&dEvt_control_c::reset), SyncSceneEnd);
DEFINE_HOOK(static_cast<void (*)(const char*, s16, s8, s8, f32, u32, int, s8, s16, int, int)>(&dComIfGp_setNextStage), SyncNextStage);
DEFINE_HOOK(static_cast<fopAc_ac_c* (*)(s16, u32, const cXyz*, int, const csXyz*, const cXyz*, s8, createFunc, void*, u32, u8)>(&fopAcM_fastCreate), SyncFastCreate);
DEFINE_HOOK_SYMBOL("dBgS::PushPullCallBack", fopAc_ac_c*(dBgS*, void*, fopAc_ac_c*, s16, int), SyncPush);
DEFINE_HOOK(static_cast<s32 (*)(fopAc_ac_c*)>(&fopAcM_delete), SyncRemove);
DEFINE_HOOK(static_cast<s32 (*)(fpc_ProcID)>(&fopAcM_delete), SyncRemoveId);
DEFINE_HOOK(&Z2SeqMgr::bgmStart, SyncBgmStart);
DEFINE_HOOK(&Z2SeqMgr::bgmStop, SyncBgmStop);
DEFINE_HOOK(&Z2SeqMgr::subBgmStart, SyncSubStart);
DEFINE_HOOK(&Z2SeqMgr::subBgmStop, SyncSubStop);
DEFINE_HOOK(&Z2SeqMgr::changeBgmStatus, SyncBgmStatus);
DEFINE_HOOK(&Z2SeqMgr::changeSubBgmStatus, SyncSubStatus);

constexpr uint8_t kPacketMagic = 0xA7;
constexpr uint8_t kVersion = 34;
constexpr int kPresent = 30, kJoin = 60, kLinger = 150;
constexpr size_t kFragmentBytes = 1000;
constexpr int kKeepAlive = 30;
constexpr float kEaseLimit = 400.0f;
constexpr float kFloorLimit = 400.0f;
constexpr int kPeerTimeout = 45;
constexpr int kClaimDelay = 20;
constexpr int kFullBuffer = 6, kSpareTicks = 90, kRoughTicks = 150;
constexpr int kSceneLost = 150, kSceneOrphan = 180, kSceneStuck = 900, kSlowRoom = 90;
constexpr uint32_t kDropRepeat = 60;
constexpr uint32_t kHitMemory = 90;
constexpr uint32_t kGrassRepeat = 300;
// Time of day is in degrees, 15 to the hour.
constexpr double kDayPerSecond = 0.36, kWaitAhead = 15.0, kPatience = 1000.0;
constexpr float kDayRate = 0.012f, kHowlRate = 1.0f, kCatchUp = 0.99f;

uint32_t id_hash(std::string_view s) {
    uint32_t h = 2166136261u;
    for (const char c : s) h = (h ^ uint8_t(c)) * 16777619u;
    return h ? h : 1;
}

#if defined(DUSKLIGHT_ONLINE_SYNC_LOG)
constexpr bool kTrace = true;
#else
constexpr bool kTrace = false;
#endif

struct Writer {
    std::vector<uint8_t> bytes;
    template <class T> void put(const T& v) {
        const auto* p = reinterpret_cast<const uint8_t*>(&v);
        bytes.insert(bytes.end(), p, p + sizeof(T));
    }
};
struct Reader {
    std::span<const uint8_t> bytes;
    size_t at{};
    bool ok = true;
    template <class T> T get() {
        T v{};
        if (!ok || bytes.size() - at < sizeof(T)) { ok = false; return v; }
        std::memcpy(&v, bytes.data() + at, sizeof(T));
        at += sizeof(T);
        return v;
    }
};

#pragma pack(push, 1)
struct Vec { float x, y, z; };
struct Angle { int16_t x, y, z; };
struct LinkView {
    Vec position, eye, attention, speed;
    Angle angle, shape;
    float speedF;
    uint8_t cut, sword, wolf, busy;
    uint8_t solo, grip;
    int8_t room;
    int16_t point;
    uint16_t swordUp;
    Vec hand;
    uint32_t status0, status1, flags, once0, once1;
    int16_t hurt;
    uint8_t combo, turn, caught;
    float horse;
    uint64_t rod, bite;
};
constexpr uint32_t kLinkFlags = daPy_py_c::FLG0_HEAVY_STATE | daPy_py_c::FLG0_EQUIP_HVY_BOOTS | daPy_py_c::FLG0_MAGNE_BOOTS_ON |
    daPy_py_c::FLG0_WATER_IN_MOVE | daPy_py_c::FLG0_SWIM_UP | daPy_py_c::FLG0_CUT_AT_FLG | daPy_py_c::FLG0_DK_CAUGHT2;
constexpr uint32_t kLinkOnce0 = daPy_py_c::RFLG0_WOLF_BARK | daPy_py_c::RFLG0_FRONT_ROLL_CRASH |
    daPy_py_c::RFLG0_GRAB_UP_START | daPy_py_c::RFLG0_GRAB_PUT_START;
constexpr uint32_t kLinkOnce1 = daPy_py_c::RFLG1_WOLF_ATTACK_REVERSE | daPy_py_c::RFLG1_UNK_10 | daPy_py_c::RFLG1_UNK_20;
enum : uint8_t { kGripScene = 1, kGripHook = 2, kGripLeft = 4, kGripRight = 8, kGripHeavy = 16, kOnFoot = 32, kGripHold = 64, kSenses = 128 };
struct Reins {
    uint64_t boar;
    uint8_t seat;
    float stick;
    int16_t stickAngle, cameraYaw;
    float base[3][4], root[3], frames[6];
    uint16_t clips[6];
    int16_t joints[7];
};
struct Footing {
    uint64_t floor;
    uint32_t part;
    float at[3][4];
};
enum : uint8_t { kRoot, kHands, kSide, kMouth };
struct Carry {
    uint64_t key;
    uint8_t hold, bomb;
    float at[3][4];
    float frame, rate;
};
struct Hand {
    bool on{}, follows{}, moved{};
    float fade{};
    uint32_t when{};
    Mtx at{}, base{};
    cXyz local{0.0f, 0.0f, 0.0f}, gap{0.0f, 0.0f, 0.0f}, own{0.0f, 0.0f, 0.0f};
    Quaternion turn{};
};
struct Contact {
    uint8_t collider, defending, attackerKind, atp;
    uint8_t special, sound, material, mark;
    int16_t attackerName;
    uint32_t attackerPeer, seq, when, type, result, commonResult;
    Vec hitPosition, direction, position, speed;
    LinkView view;
};
struct Mark {
    uint32_t id;
    uint64_t key;
    uint16_t mark;
    uint32_t type;
    uint8_t present;
    Vec position, scale;
    Angle angle;
};
struct Shot {
    uint32_t id, when;
    uint8_t type, param;
    int8_t room;
    Vec start, speed;
    Angle angle, shape;
    float flyMax, flySpeed, lengthRate;
};
enum : uint8_t { kPlaying = 1, kOpened = 2, kSkippable = 4, kSkipped = 8, kTravels = 16, kLeft = 32 };
struct Travel {
    char stage[8];
    int16_t point, angle;
    int8_t room, layer, wipe;
    float speed;
    uint32_t mode;
    int32_t setPoint, always, wipeSpeed;
    uint8_t skipInfo, silent;
};
struct Show {
    uint32_t scope, serial, lead;
    uint64_t star;
    int8_t room;
    uint8_t flags;
    Travel travel;
};
constexpr uint16_t kUnsaid = 0xFFFF, kSaid = 0xFFFE;
enum : uint8_t { kFilming = 1, kSkipEdge = 2, kMoved = 4 };
struct Film {
    uint8_t flags, trim;
    Vec eye, center;
    float fovy;
    int16_t bank;
    uint16_t line;
};
struct Kin {
    uint64_t key, parent;
    int16_t name;
    uint32_t params;
    Vec position;
    Angle angle;
    int8_t room;
    uint8_t scale[3];
};
#pragma pack(pop)
enum : uint8_t { kLink = 1, kProjectile = 2, kOther = 3 };

Vec vec(const cXyz& v) { return {v.x, v.y, v.z}; }
cXyz xyz(const Vec& v) { return cXyz(v.x, v.y, v.z); }
Angle ang(const csXyz& v) { return {v.x, v.y, v.z}; }
csXyz ang(const Angle& v) { return csXyz(v.x, v.y, v.z); }

daAlink_c* link() { return static_cast<daAlink_c*>(dComIfGp_getPlayer(0)); }

bool in_minigame() {
    const auto* l = static_cast<daAlink_c*>(dComIfGp_getPlayer(0));
    return dComIfG_getTimerMode() != -1 || dMeter2Info_getMiniGameItemSetFlag() == 1 ||
        (l != nullptr && (l->checkCanoeRide() || l->checkBoardRide() || l->checkFishingCastMode()));
}

bool boss_scene();
bool is_boss(const fopAc_ac_c* a);
bool hanging(const fopAc_ac_c* a) {
    auto* l = link();
    return l != nullptr && a != nullptr && l->mProcID == daAlink_c::PROC_BOSS_BODY_HANG && l->field_0x280c.getActor() == a;
}
daObjWchain_c* chain_of(fopAc_ac_c* a) { return fopAcM_GetName(a) == fpcNm_Obj_Wchain_e ? static_cast<daObjWchain_c*>(a) : nullptr; }
daObjCrope_c* rope_of(fopAc_ac_c* a) { return fopAcM_GetName(a) == fpcNm_Obj_Crope_e ? static_cast<daObjCrope_c*>(a) : nullptr; }
bool on_line(fopAc_ac_c* a) {
    auto* l = link();
    if (l == nullptr || l->field_0x280c.getActor() != a) return false;
    if (chain_of(a) != nullptr) return l->mProcID == daAlink_c::PROC_WOLF_CHAIN_READY || l->mProcID == daAlink_c::PROC_WOLF_CHAIN_WAIT;
    return rope_of(a) != nullptr && l->mProcID >= daAlink_c::PROC_WOLF_ROPE_MOVE && l->mProcID <= daAlink_c::PROC_WOLF_ROPE_SUBJECTIVITY;
}
bool short_lived(const daObjWchain_c* c) { return c->mSw >= dSv_info_c::MEMORY_SWITCH && c->mSw != 0xFF; }
bool chain_on(fopAc_ac_c* a) {
    const auto* c = chain_of(a);
    return c != nullptr && short_lived(c) && fopAcM_isSwitch(a, c->mSw);
}
bool clings(const fopAc_ac_c* a) {
    auto* l = link();
    if (l == nullptr || a == nullptr || dComIfGp_checkPlayerStatus1(0, 0x2010000) == 0) return false;
    if (l->mCargoCarryAcKeep.getActor() == a) return true;
    const auto part = [&](cBgS_PolyInfo& p) {
        return dComIfG_Bgsp().ChkPolySafe(p) && dComIfG_Bgsp().ChkMoveBG(p) && dComIfG_Bgsp().GetActorPointer(p) == a; };
    return l->mCargoCarryAcKeep.getActor() == nullptr && (part(l->mPolyInfo2) || part(l->mPolyInfo3));
}
bool hangs_near(const LinkView& v, const fopAc_ac_c* a) {
    const cXyz at = xyz(v.position);
    return (v.status1 & 0x2010000) != 0 && at.absXZ(a->current.pos) < 300.0f && std::fabs(at.y - a->current.pos.y) < 600.0f;
}
bool hooked(fopAc_ac_c* a) { return is_boss(a) && fopAcM_checkHookCarryNow(a); }
bool is_plant(const fopAc_ac_c* a) {
    const int name = fopAcM_GetName(const_cast<fopAc_ac_c*>(a));
    return name == fpcNm_E_DB_e || name == fpcNm_E_YH_e || name == fpcNm_E_HB_e || name == fpcNm_E_YD_e;
}
bool caught_by(const fopAc_ac_c* a) {
    const auto* l = link();
    if (!is_plant(a)) return false;
    if (l->getDkCaught()) return l->field_0x28f8 == fopAcM_GetID(a);
    constexpr int kRides = 20;
    if (!l->getDkCaught2()) return false;
    const int name = fopAcM_GetName(const_cast<fopAc_ac_c*>(a));
    return (name == fpcNm_E_DB_e && reinterpret_cast<const e_db_class*>(a)->mode == kRides) ||
        (name == fpcNm_E_YH_e && reinterpret_cast<const e_yh_class*>(a)->field_0x670 == kRides);
}
bool holding(const fopAc_ac_c* a) {
    auto* l = link();
    if (l == nullptr || a == nullptr) return false;
    if (fopAcM_GetName(const_cast<fopAc_ac_c*>(a)) == fpcNm_E_YMB_e &&
        (l->checkWolfLock(const_cast<fopAc_ac_c*>(a)) || l->mCutType == daPy_py_c::CUT_TYPE_WOLF_LOCK)) return true;
    return caught_by(a) || l->field_0x281c.getActor() == a || (fopAcM_GetName(const_cast<fopAc_ac_c*>(a)) == fpcNm_E_DT_e && l->checkNoResetFlg2(daPy_py_c::FLG2_PRESSED_DAMAGE)) ||
        ((l->mProcID == daAlink_c::PROC_GOAT_CATCH || l->mProcID == daAlink_c::PROC_WOLF_GANON_CATCH) && l->field_0x280c.getActor() == a);
}
// Whether the shown player's jump attack goes on into a spin, or -1 for this machine's own Link.
int sTurn = -1;
uint8_t grip() {
    auto* l = link();
    uint8_t g = boss_scene() ? kGripScene : 0;
    if (const char* at = dComIfGp_getStartStageName(); at != nullptr && std::strcmp(at, "D_MN09B") == 0) {
        const auto* lord = static_cast<const b_gnd_class*>(fopAcM_SearchByName(fpcNm_B_GND_e));
        if (dComIfGs_isSaveDunSwitch(1) || (lord != nullptr && lord->mDemoCamMode >= 30 && lord->mDemoCamMode <= 46)) g |= kOnFoot;
    }
    if (l->checkNoResetFlg2(daPy_py_c::FLG2_PRESSED_DAMAGE) || l->getDkCaught() || l->getDkCaught2() || holding(l->field_0x281c.getActor()) || holding(l->field_0x280c.getActor()) ||
        holding(fopAcM_SearchByName(fpcNm_E_YMB_e))) g |= kGripHold;
    if (l->checkWolfEyeUp()) g |= kSenses;
    if (hooked(l->mCargoCarryAcKeep.getActor()) || hooked(l->mHookTargetAcKeep.getActor()) || hanging(l->field_0x280c.getActor())) g |= kGripHook;
    if (auto* fm = l->field_0x2844.getActor(); fm != nullptr && fopAcM_GetName(fm) == fpcNm_E_FM_e && l->checkFmChainGrabAnime()) {
        if (l->field_0x2fa3 == 3) g |= kGripLeft;
        if (l->field_0x2fa3 == 4) g |= kGripRight;
        if (l->checkEquipHeavyBoots()) g |= kGripHeavy;
    }
    return g;
}
// Coming back from a fall asks for the usual layout of a place, a door may ask for the same one by its number.
uint32_t place_hash() {
    const char* name = dComIfGp_getStartStageName();
    if (name == nullptr) return 0;
    static std::string last;
    static int room, asked, point;
    static uint32_t hash;
    const int r = dComIfGp_getStartStageRoomNo(), l = dComIfGp_getStartStageLayer(), p = dComIfGp_getStartStagePoint();
    if (link() != nullptr && last == name && room == r && asked == l && point == p) return hash;
    last = name; room = r; asked = l; point = p;
    int layer = l;
    for (int i = 0; i < 64 && layer >= 0; ++i) if (dComIfG_play_c::getLayerNo_common(name, i, -1) == l) layer = -1;
    return hash = id_hash(last + "/" + std::to_string(layer));
}
LinkView capture_link() {
    LinkView v{};
    const auto* l = link();
    if (l == nullptr) return v;
    v.position = vec(l->current.pos); v.eye = vec(l->eyePos);
    v.attention = vec(l->attention_info.position); v.speed = vec(l->speed);
    v.angle = ang(l->current.angle); v.shape = ang(l->shape_angle);
    v.speedF = l->speedF; v.cut = l->mCutType; v.swordUp = l->mSwordUpTimer;
    v.sword = dComIfGs_getSelectEquipSword();
    v.wolf = (l->mNoResetFlg1 & daPy_py_c::FLG1_IS_WOLF) != 0;
    v.busy = dComIfGp_event_runCheck() || dComIfGp_isPauseFlag();
    v.solo = in_minigame();
    v.status0 = dComIfGp_checkPlayerStatus0(0, ~0u); v.status1 = dComIfGp_checkPlayerStatus1(0, ~0u);
    v.flags = l->mNoResetFlg0 & kLinkFlags; v.once0 = l->mResetFlg0 & kLinkOnce0; v.once1 = l->mResetFlg1 & kLinkOnce1;
    v.hurt = l->mDamageTimer; v.combo = l->mComboCutCount; v.turn = l->checkCutJumpCancelTurn() != 0; v.caught = l->getDkCaught() != 0;
    const auto* horse = dComIfGp_getHorseActor();
    v.horse = horse != nullptr && l->checkHorseRide() ? horse->speedF : -1.0f;
    v.grip = grip(); v.room = int8_t(fopAcM_GetRoomNo(l)); v.point = dComIfGp_getStartStagePoint();
    if (v.grip & (kGripLeft | kGripRight)) { const MtxP m = link()->getRightItemMatrix(); v.hand = {m[0][3], m[1][3], m[2][3]}; }
    return v;
}
void apply_swing(const LinkView& v) {
    auto* l = link();
    l->mCutType = v.cut; l->mSwordUpTimer = v.swordUp; l->mComboCutCount = v.combo; sTurn = v.turn;
    l->mNoResetFlg0 = (l->mNoResetFlg0 & ~uint32_t(daPy_py_c::FLG0_CUT_AT_FLG)) | (v.flags & daPy_py_c::FLG0_CUT_AT_FLG);
    if (v.wolf) l->mNoResetFlg1 |= daPy_py_c::FLG1_IS_WOLF;
    else l->mNoResetFlg1 &= ~uint32_t(daPy_py_c::FLG1_IS_WOLF);
}
void apply_link(const LinkView& v) {
    auto* l = link();
    if (l == nullptr) return;
    l->current.pos = xyz(v.position); l->eyePos = xyz(v.eye);
    l->attention_info.position = xyz(v.attention); l->speed = xyz(v.speed);
    l->current.angle = ang(v.angle); l->shape_angle = ang(v.shape);
    l->speedF = v.speedF;
    g_dComIfG_gameInfo.info.getPlayer().getPlayerStatusA().setSelectEquip(COLLECT_SWORD, v.sword);
    dComIfGp_clearPlayerStatus0(0, ~0u); dComIfGp_setPlayerStatus0(0, v.status0);
    dComIfGp_clearPlayerStatus1(0, ~0u); dComIfGp_setPlayerStatus1(0, v.status1);
    l->mNoResetFlg0 = (l->mNoResetFlg0 & ~kLinkFlags) | (v.flags & kLinkFlags);
    l->mResetFlg0 = (l->mResetFlg0 & ~kLinkOnce0) | (v.once0 & kLinkOnce0);
    l->mResetFlg1 = (l->mResetFlg1 & ~kLinkOnce1) | (v.once1 & kLinkOnce1);
    if (v.caught) l->mNoResetFlg1 |= daPy_py_c::FLG1_DK_CAUGHT;
    else l->mNoResetFlg1 &= ~uint32_t(daPy_py_c::FLG1_DK_CAUGHT);
    l->mDamageTimer = v.hurt;
    apply_swing(v);
}

fopAc_ac_c* ridden_boar() {
    auto* l = link();
    if (l == nullptr || !l->checkBoarRide()) return nullptr;
    auto* a = l->mRideAcKeep.getActor();
    return a != nullptr && fopAcM_GetName(a) == fpcNm_E_WB_e ? a : nullptr;
}
camera_process_class* camera() {
    return reinterpret_cast<camera_process_class*>(dComIfGp_getCamera(dComIfGp_getPlayerCameraID(0)));
}
dBgW* moving_floor(const fopAc_ac_c* a, uint32_t part) {
    for (const auto& e : dComIfG_Bgsp().m_chk_element) {
        if (!e.m_used || e.m_actor_ptr != a || e.m_bgw_base_ptr == nullptr || !e.m_bgw_base_ptr->ChkMoveBg()) continue;
        if (part-- == 0) { auto* floor = static_cast<dBgW*>(e.m_bgw_base_ptr); return floor->pm_base != nullptr ? floor : nullptr; }
    }
    return nullptr;
}
Reins capture_reins() {
    Reins r{};
    const auto& pad = mDoCPd_c::getCpadInfo(0);
    r.stick = pad.mMainStickValue; r.stickAngle = pad.mMainStickAngle;
    if (auto* c = camera()) r.cameraYaw = c->mCamera.U2();
    return r;
}
void apply_reins(const Reins& r) {
    auto& pad = mDoCPd_c::getCpadInfo(0);
    pad.mMainStickValue = r.stick; pad.mMainStickAngle = r.stickAngle;
    if (auto* c = camera()) { c->mCamera.clrFlag(0x10); c->mCamera.mControlledYaw = r.cameraYaw; }
}
struct Held { float stick{}; int16_t stickAngle{}, yaw{}; bool cached{}; };
Held hold_reins() {
    const auto& pad = mDoCPd_c::getCpadInfo(0);
    Held h{pad.mMainStickValue, pad.mMainStickAngle};
    if (auto* c = camera()) { h.yaw = c->mCamera.mControlledYaw.Val(); h.cached = c->mCamera.chkFlag(0x10) != 0; }
    return h;
}
void drop_reins(const Held& h) {
    auto& pad = mDoCPd_c::getCpadInfo(0);
    pad.mMainStickValue = h.stick; pad.mMainStickAngle = h.stickAngle;
    if (auto* c = camera()) { c->mCamera.mControlledYaw = h.yaw; if (h.cached) c->mCamera.setFlag(0x10); }
}

fopAc_ac_c* grabbed() { return link() != nullptr ? link()->mGrabItemAcKeep.getActor() : nullptr; }
J3DModel* model_of(const fopAc_ac_c* a) {
    if (link() == nullptr || link()->mpLinkModel == nullptr || a->cullMtx == nullptr) return nullptr;
    auto* known = reinterpret_cast<uint8_t*>(link()->mpLinkModel);
    const ptrdiff_t inner = reinterpret_cast<uint8_t*>(link()->mpLinkModel->getBaseTRMtx()) - known;
    auto* m = reinterpret_cast<uint8_t*>(a->cullMtx) - inner;
    return *reinterpret_cast<void**>(m) == *reinterpret_cast<void**>(known) ? reinterpret_cast<J3DModel*>(m) : nullptr;
}
void shift(J3DModel* m, const Mtx by) {
    const auto move = [&](MtxP at) { Mtx to; MTXConcat(by, at, to); MTXCopy(to, at); };
    move(m->getBaseTRMtx());
    J3DModelData* data = m->getModelData();
    for (u16 i = 0; i < data->getJointNum(); ++i) { move(m->getAnmMtx(i)); svc_interp->record_mtx(mod_ctx, m->getAnmMtx(i)); }
    for (u16 i = 0; i < data->getWEvlpMtxNum(); ++i) { move(m->getWeightAnmMtx(i)); svc_interp->record_mtx(mod_ctx, m->getWeightAnmMtx(i)); }
}
bool hold_frame(J3DModel* body, const cXyz& root, s16 yaw, uint8_t hold, Mtx out) {
    if (body == nullptr || body->getModelData() == nullptr) return false;
    const int joints = body->getModelData()->getJointNum();
    const auto joint = [&](int i) { const MtxP m = body->getAnmMtx(i); return cXyz(m[0][3], m[1][3], m[2][3]); };
    if (hold == kMouth) { if (joints <= 4) return false; MTXCopy(body->getAnmMtx(4), out); return true; }
    if ((hold == kHands && joints <= 14) || (hold == kSide && joints <= 10)) return false;
    const cXyz at = hold == kHands ? (joint(9) + joint(14)) * 0.5f : hold == kSide ? joint(10) : root;
    mDoMtx_stack_c::transS(at); mDoMtx_stack_c::YrotM(yaw);
    MTXCopy(mDoMtx_stack_c::get(), out);
    return true;
}

using State = std::vector<uint8_t>;

camera_process_class* view() { return camera(); }
struct Bystander {
    bool on{};
    std::vector<uint8_t> camera, event;
    lookat_class look{};
    f32 fovy{};
    s16 bank{};
    daPy_demo_c demo;
    cXyz current, old, floor, speed;
    csXyz facing, shape;
    s16 yaw{};
    u32 reset0{}, reset2{};
    dEvt_SkipCb skip{};
    fpc_ProcID skipActor{};
    int skipParameter{};
    void begin();
    void end(bool filming = false);
} bystander;
void Bystander::begin() {
    auto* l = link(); auto* c = view(); auto* e = dComIfGp_getEvent();
    if (l == nullptr || c == nullptr) return;
    on = true;
    const auto* cb = reinterpret_cast<const uint8_t*>(&c->mCamera); camera.assign(cb, cb + sizeof(c->mCamera));
    const auto* eb = reinterpret_cast<const uint8_t*>(e); event.assign(eb, eb + sizeof(*e));
    e->mSkipFunc = nullptr;
    look = c->view.lookat; fovy = c->view.fovy; bank = c->view.bank;
    demo = l->mDemo; current = l->current.pos; old = l->old.pos; floor = l->field_0x3798; speed = l->speed;
    facing = l->current.angle; shape = l->shape_angle; yaw = l->mPrevAngleY; reset0 = l->mEndResetFlg0; reset2 = l->mEndResetFlg2;
}
void Bystander::end(bool filming) {
    if (!on) return;
    on = false;
    auto* l = link(); auto* c = view(); auto* e = dComIfGp_getEvent();
    if (c != nullptr && !filming) {
        std::memcpy(static_cast<void*>(&c->mCamera), camera.data(), camera.size());
        c->view.lookat = look; c->view.fovy = fovy; c->view.bank = bank;
    }
    skip = e->mSkipFunc; skipActor = e->mSkipActorId; skipParameter = e->mSkipParameter;
    std::memcpy(static_cast<void*>(e), event.data(), event.size());
    if (l == nullptr) return;
    l->mDemo = demo; l->current.pos = current; l->old.pos = old; l->field_0x3798 = floor; l->speed = speed;
    l->current.angle = facing; l->shape_angle = shape; l->mPrevAngleY = yaw; l->mEndResetFlg0 = reset0; l->mEndResetFlg2 = reset2;
}

bool boss_scene() { return dComIfGp_event_runCheck() && is_boss(dComIfGp_event_getPt1()); }
bool in_scene(int kind, const fopAc_ac_c* a) {
    if ((kind != 1 && kind != 3) || !dComIfGp_event_runCheck()) return false;
    const auto* lead = dComIfGp_event_getPt1();
    if (lead == nullptr) return false;
    if (kind == 3 && is_boss(lead)) return true;
    return fopAcM_GetGroup(lead) == fopAc_ENEMY_e && (kind == 3 || lead == a);
}

struct Drop {
    uint64_t key{};
    uint32_t when{}, params{};
    Vec position{};
    Angle angle{};
    int8_t room{};
    State state;
};
bool lies(uint32_t params) { const int type = params >> 24 & 0xF; return type != daItem_c::TYPE_SIMPLE_GET_e && type != daItem_c::TYPE_FORCE_GET_e; }
bool gives_once(const fopAc_ac_c* a) {
    const int name = fopAcM_GetName(const_cast<fopAc_ac_c*>(a));
    return name == fpcNm_Tag_AttackItem_e || name == fpcNm_Obj_Digpl_e;
}
enum class Lineage : uint8_t { none, mine, copied };

constexpr uint16_t kMain = 0, kSub = 1, kLight = 2, kQuiet = 3, kBit = 0x100, kBrood = 0x1000, kCleared = 0x2000;
struct Value {
    uint32_t stamp{}, id{}, last{};
    float blend{};
    int16_t status = -1;
    uint16_t set{};
};
struct Slot { Value value; bool tuned{}; int hold{}; uint32_t when{}; };
struct Glow {
    u8 before{}, after{}, mode{}, weather{}, from{}, to{}, sky{};
    f32 blend{};
    bool operator==(const Glow&) const = default;
};
struct Scenery { Value music[2]; bool quiet{}; Glow glow; uint64_t zone{}, dungeon{}, memory[2]{}; };
struct { uint32_t id{}; int16_t status = -1; } sMood[2];

using Counted = std::map<uint32_t, uint32_t>;
struct Swing { uint32_t last{}, seq{}; bool sent{}; };

// The poe that splits up keeps these for the whole group, outside of the poes themselves.
struct Pack { int16_t attacker{}, health{}, count{}, step{}, demo{}; float width{}; };
struct {
    s16 *attacker{}, *health{}, *count{}, *step{}, *demo{};
    f32* width{};
    bool known() const { return attacker && health && count && step && demo && width; }
    Pack get() const { return known() ? Pack{*attacker, *health, *count, *step, *demo, *width} : Pack{}; }
    void set(const Pack& p) const {
        if (!known() || !std::isfinite(p.width)) return;
        *attacker = p.attacker; *health = p.health; *count = p.count; *step = p.step; *demo = p.demo; *width = p.width;
    }
} packVars;
struct Tracked {
    Lineage lineage{};
    fopAcM_prm_class born{};
    bool skips{};
    uint32_t params{};
    Vec bornAt{};
    Angle bornAngle{};
    uint16_t setId = 0xFFFF;
    bool fresh{}, seam{};
    cXyz ease{0.0f, 0.0f, 0.0f};
    float pace{};
    int trail = -1;
    s16 turn{};
    uint64_t key{};
    fopAc_ac_c* actor{};
    uint32_t pid{};
    const Schema* schema{};
    int8_t room{};
    std::string owner, maker;
    uint16_t epoch{};
    int waiting{};
    int silent{};
    int nearer{};
    int apart{};
    bool acted{}, mounted{};
    int attacking{};
    int gone{};
    uint8_t tied{};
    uint32_t tripped{}, flung{};
    State state;
    bool captured{}, ran{}, destroyed{}, known{}, alone{};
    bool early{};
    uint32_t told{};
    int freeze{};
    uint32_t live{};
    bool scene{}, held{}, show{}, filmed{};
    int followed{}, joining{}, lingering{};
    uint32_t changed{}, fought{}, struck{}, striker{};
    Counted counted, heard;
    std::vector<Contact> contacts;
    std::deque<Contact> incoming;
    std::deque<std::pair<uint32_t, int>> felt;
    std::map<uint32_t, Swing> touched;
    std::map<uint16_t, Slot> room_state;
    uint32_t made{}, staged{}, entered[2]{};
    int calm{};
    cXyz stood{0.0f, 0.0f, 0.0f};
    bool cutscene{}, placed{}, turned{};
    s16 facing{};
    bool carried{}, pushed{}, ahead{}, lit{}, spoken{};
    int speech{};
    Hand hand;
    float seen = -1.0f;
    bool flared{};
    Pack pack;
    int stray{};
    State hushed;
};

struct Record { uint16_t epoch{}; bool ran{}, scene{}, held{}, show{}, on{}, grouped{}; Pack pack; State state; std::vector<Contact> contacts; Counted counted; };
struct Blob { uint32_t pose{}; LinkView view{}; Reins reins{}; Carry carry{}; Footing footing{}; Film film{}; std::unordered_map<uint64_t, Record> records; };
struct Outgoing { uint64_t key{}; Contact contact{}; uint32_t when{}; };
struct Landed { uint32_t when{}; uint64_t key{}; Contact contact{}; };
struct Grant { uint64_t key{}; uint32_t to{}; uint16_t epoch{}; uint32_t until{}; };

// When each room was loaded, or 0. The last one stands for the whole stage.
using Entries = std::array<uint32_t, 65>;
void enter(Entries& e, uint64_t rooms, uint32_t when) {
    for (size_t i = 0; i < e.size(); ++i) {
        if (i == 64 ? rooms == 0 : !(rooms >> i & 1)) e[i] = 0;
        else if (e[i] == 0) e[i] = when;
    }
}

struct Peer {
    uint32_t scope{}, since{};
    Value light{};
    uint32_t lit{};
    Entries entered{};
    uint64_t rooms{};
    uint8_t sols{};
    std::map<uint8_t, uint64_t> switches;
    Show show{};
    uint32_t showEnd{}, ask{};
    bool fyer{};
    std::map<uint64_t, std::vector<std::pair<uint16_t, Value>>> rooms_state;
    std::map<int, bool> bits;
    LinkView view{};
    Reins reins{};
    Carry carry{};
    uint32_t latest{};
    uint64_t received{};
    int silent = 1000;
    bool playing{};
    uint32_t play{};
    bool stalled{};
    int delay = 2;
    int excess{};
    std::map<uint32_t, Blob> blobs;
    std::map<uint32_t, std::unordered_map<uint64_t, std::vector<Contact>>> recovered;
    int calm{}, gap{}, rough{}, spare = kFullBuffer;
    std::unordered_map<uint64_t, std::map<uint32_t, State>> receivedStates;
    std::unordered_map<uint64_t, std::map<uint32_t, State>> sentStates;
    std::unordered_map<uint64_t, uint32_t> baseline;
    uint32_t acked{};
    std::unordered_set<uint32_t> seenMarks, seenShots;
    size_t grass = grass::kSlots;
    uint64_t grassRooms{};
    uint32_t grassWhen{};
    std::vector<Drop> drops;
    std::vector<Shot> shots;
    std::unordered_map<uint64_t, uint32_t> lost;
    std::map<uint32_t, std::vector<std::vector<uint8_t>>> fragments;
};

}  // namespace

struct ActorSync::Impl {
    bool launching{}, linkRunning{};
    std::vector<std::pair<Tracked*, uint32_t>> untouched;
    SchemaTable table;
    std::set<int16_t> resized;
    Schema kingBoar, kingRider, dragonOpening, bombRider, pushDoor;
    bool ready{}, active{}, shareBosses{};
    static constexpr int kGrassCall = 0x1E;
    uint32_t spokenFor{};
    bool lending{}, fyer{};
    uint64_t separateRooms{}, aloneRooms{};
    std::string localId;
    uint32_t localHash{};
    uint32_t tick = 1;
    uint32_t nextId = 1;
    // Starts from the clock so that a restarted game goes on above its old hits.
    uint32_t hitSeq = uint32_t(std::time(nullptr) - 1700000000) * 8;
    std::deque<Outgoing> hits;
    uint32_t stallordParams{};
    struct { const Tracked* actor{}; bool on{}; cXyz own, shown; } release;
    int stallordRoom = -1, stallordWait{};
    int settling{}, slow{};
    uint32_t disarmed{}, reach{};
    int submerged{};
    std::array<int, 4> lacking{};
    uint32_t turning{};
    int shielded = -1;
    int told{};
    bool telling{};
    uint16_t line = kUnsaid;
    uint32_t parade{};
    bool falling{};
    std::string stage;
    uint32_t scope{};
    std::unordered_map<const void*, Tracked> tracked;
    std::unordered_map<uint64_t, const void*> byKey;
    std::unordered_map<uint32_t, uint64_t> keyByPid;
    std::unordered_map<uint64_t, uint32_t> pidByKey;
    std::map<uint64_t, int8_t> dead;
    Entries entered{};
    std::map<std::string, Peer> peers;
    std::vector<Mark> marks;
    std::deque<std::pair<int, Mark>> repeats;
    std::deque<std::pair<int, Shot>> shotRepeats;
    std::unordered_set<uint32_t> reported;
    std::unordered_map<uint32_t, Shot> copies;
    std::unordered_set<uint32_t> launched;
    std::unordered_map<uint64_t, Drop> ownDrops;
    std::unordered_map<uint32_t, Drop> newDrops;
    std::unordered_set<uint32_t> dropPids;
    std::unordered_set<uint64_t> seenDrops, taken;
    std::deque<std::pair<int, uint64_t>> takenRepeats, goneRepeats;
    Lineage lineage{};
    bool mowing{};
    std::array<uint8_t, grass::kBytes> mown{};
    size_t mownSize{};
    std::vector<Grant> grants;
    Show show{};
    Film film{};
    uint32_t showEnd{}, handled{}, reloaded{}, joined{}, ask{}, lastSerial{}, heard{}, unloaded{};
    bool leading{}, seated{}, ordering{}, skipping{}, roomGone = true;
    cXyz began{0.0f, 0.0f, 0.0f};
    LinkView seat{}, posed{};
    uint32_t posedFor{}, roamedAt{};
    cXyz roamed{0.0f, 0.0f, 0.0f};
    bool moves{};
    cXyz trail{0.0f, 0.0f, 0.0f};
    uint32_t lastScope{};
    int absent{}, orphan{}, still{};
    bool inherited{};
    uint32_t vacated{}, dimmed{}, finished{};
    struct { uint32_t pid{}; uint64_t boss{}; } stand;
    cXyz stillEye{0.0f, 0.0f, 0.0f}, stillCenter{0.0f, 0.0f, 0.0f};
    struct { dEvt_SkipCb call{}; fpc_ProcID actor{}; int parameter{}; } skipCall;
    uint64_t primed{};
    struct Missing { Kin kin{}; uint32_t heard{}; int wait{}; };
    std::map<uint64_t, Missing> missing;
    std::map<uint32_t, uint64_t> summoned;
    // Two bits each: which Sols exist in this game, which are in this Link's hands, and which were just taken back.
    uint8_t sols{};
    uint32_t solGone[2]{};
    std::unordered_set<uint32_t> solMade, solDropped;
    struct { bool on{}; uint8_t places[2]{}; uint32_t mode{}; } solCall;
    s32* handsAwake{};
    std::deque<Landed> landed;
    LinkView local{};
    Reins reins{};
    Carry carry{};
    Footing footing{};
    uint32_t poseSent{};
    struct { fopAc_ac_c* actor{}; s16* facing{}; s16 own{}; } person;
    struct { dEvt_order_c list[8]; s8 count{}, first{}; bool held{}; } orders{};
    const void* riding{};
    int linkFreeze{};
    uint32_t frozenTicks{};
    uint32_t rng = 0x1234567;
    int64_t geyserStart{};
    // The time of day everyone shares; it only grows, and whoever is furthest is right.
    struct { uint32_t id{}, since{}; double at{}, patience = kPatience; bool left{}; } group;
    struct {
        fpc_ProcID id = fpcM_ERROR_PROCESS_ID_e;
        bool staged{}, scripted{}, howling{}, driven{}, led{};
        int quiet = 100;
        float last{}, rate{};
        std::chrono::steady_clock::time_point when;
    } sky;
    struct { const void* geyser{}; cXyz own, at; } lent;

    struct Run {
        Tracked* actor{};
        bool replica{}, lunged{}, viewed{}, reined{}, forced{}, localHit{}, tripped{}, knocked{}, upright{}, shown{}, cued{}, hushed{}, numb{}, lent{}, ourHook{}, theirHook{}, unhung{};
        LinkView saved{};
        struct { u32 plant{}; f32 hearts{}, push[2]{}, shove[2]{}; } bitten;
        Held held{};
        const Contact* remoteHit{};
        size_t late{};
        int felt = -1;
        LinkView swing{};
        bool swung{};
        cXyz at{0.0f, 0.0f, 0.0f};
        fopAc_ac_c* steed{};
        struct { bool on{}; daPy_actorKeep_c keep; u32 flags{}; } teeth;
        float pace{};
        bool keeps{}, stepped{};
        float frame{}, rate{};
        s8 pause{};
    } run;
    b_bh_class* shut{};
    enum { kRunning, kMaking, kSkipping };
    struct Watch { const void* actor{}; Scenery scenery; } watches[3];
    bool fighting{};
    LinkView hitSaved{};
    const LinkView* hitter{};
    int hitDepth{};
    bool playingMark{};
    uint32_t swallowed{}, arrived{};
    int beastsOut{};
    uint64_t statBytes{}, statPackets{}, statRestored{}, statPredicted{}, statHits{};

    [[nodiscard]] bool in_scope(const Peer& p) const { return p.silent < kPeerTimeout && p.scope == scope && scope != 0; }
    [[nodiscard]] bool any_peer() const {
        return std::ranges::any_of(peers, [&](const auto& p) { return in_scope(p.second); });
    }
    static bool alone(const Tracked& t) {
        const int name = fopAcM_GetName(t.actor), arg = t.born.base.parameters & 0xFF;
        return ((name == fpcNm_E_RD_e && arg == 11) || (name == fpcNm_E_WB_e && arg == 8)) &&
            std::strcmp(dComIfGp_getStartStageName(), "F_SP121") == 0;
    }
    // An actor being created does not have its parameters yet, so they come from what it was made with.
    [[nodiscard]] static bool wanted(const Schema& s, fopAc_ac_c* a, uint32_t parameters) {
        if (s.kind == 0) return false;
        const int arg = parameters & 0xFF;
        switch (fopAcM_GetName(a)) {
        case fpcNm_E_RD_e: return arg != 12;
        case fpcNm_E_WB_e: return arg != 9;
        // Once beaten in this save, these two load as an empty stand-in without models or colliders.
        case fpcNm_B_YO_e: return (parameters >> 16 & 0xFF) != 1 && !dComIfGs_isStageBossEnemy();
        case fpcNm_B_GM_e: return !dComIfGs_isStageBossEnemy();
        case fpcNm_COW_e: return !herding();
        // The grove's guardians answer the jumps of the player who howled, so everyone solves their own.
        case fpcNm_OBJ_SEKIZOA_e: case fpcNm_OBJ_SMTILE_e: return false;
        default: return true;
        }
    }
    static bool herding() {
        if (std::strcmp(dComIfGp_getStartStageName(), "F_SP00") != 0) return false;
        const int layer = dComIfG_play_c::getLayerNo(0);
        return layer == 4 || layer == 5;
    }
    [[nodiscard]] static bool solitary(const Tracked& t) { return t.schema->kind == 2 || t.schema->kind == 4; }
    uint64_t key_of(uint32_t pid) const {
        const auto* l = dComIfGp_getPlayer(0);
        if (l != nullptr && fopAcM_GetID(l) == pid) return 3;
        const auto it = keyByPid.find(pid);
        return it == keyByPid.end() ? 2 : it->second;
    }
    uint32_t id_of(uint64_t key) const {
        if (key == 3) { const auto* l = dComIfGp_getPlayer(0); return l ? fopAcM_GetID(l) : 0; }
        const auto it = pidByKey.find(key);
        return it == pidByKey.end() ? 0 : it->second;
    }

    // Stallord's two halves are separate actors with different models, but one can load in the other's place.
    static uint64_t stallord_key(int phase) { return id_hash("D_MN10A/B_DS/" + std::to_string(phase)) | 0x8000000000000000ull; }
    int stallord_phase(fopAc_ac_c* a) {
        auto* p = static_cast<fopAcM_prm_class*>(fopAcM_GetAppend(a));
        if (fopAcM_GetName(a) != fpcNm_B_DS_e || p == nullptr) return 0;
        const uint8_t type = uint8_t(p->base.parameters);
        if (type == daB_DS_c::TYPE_BATTLE_2) return 2;
        if (type != daB_DS_c::TYPE_BATTLE_1 && type != 0xFF) return 0;
        const int room = p->room_no;
        if (room < 0 || room > 63) return 1;
        stallordParams = p->base.parameters & ~0xFFu; stallordRoom = room;
        const uint32_t here = place_hash();
        for (const auto& [id, peer] : peers) {
            const auto bits = peer.switches.find(uint8_t(room));
            if (active && bosses() && peer.silent < kPeerTimeout && peer.scope == here && bits != peer.switches.end() && (bits->second >> 6 & 1)) {
                dComIfGs_onZoneSwitch(6, room);
                if (bits->second >> 7 & 1) dComIfGs_onZoneSwitch(7, room);
                p->base.parameters = stallordParams | daB_DS_c::TYPE_BATTLE_2;
                return 2;
            }
        }
        return dComIfGs_isZoneSwitch(6, room) && dComIfGs_isZoneSwitch(7, room) ? 2 : 1;
    }
    static bool spinning_in(fopAc_ac_c* a) {
        const int name = fopAcM_GetName(a);
        if (name == fpcNm_Obj_Lv4RailWall_e) { a = fopAcM_SearchByName(fpcNm_Obj_SwSpinner_e); if (a == nullptr) return false; }
        else if (name == fpcNm_B_DS_e) {
            const auto* b = static_cast<const daB_DS_c*>(a);
            if (b->arg0 != daB_DS_c::TYPE_BATTLE_2 || b->mAction != daB_DS_c::ACT_B2_OPENING_DEMO || b->mMode != 0) return false;
            a = fopAcM_SearchByName(fpcNm_Obj_SwSpinner_e); if (a == nullptr) return false;
        }
        else if (name != fpcNm_Obj_SwSpinner_e) return false;
        auto* l = link();
        return l != nullptr && l->checkSpinnerRide() && l->current.pos.absXZ(a->current.pos) < static_cast<daObjSwSpinner_c*>(a)->GetR();
    }
    // A boss picks what to do next from where Link stands, in the same tick that its scene lets go of him.
    void scene_released() {
        if (release.actor == nullptr || release.on || link() == nullptr || camera() == nullptr || camera()->mCamera.mCurState == 3) return;
        const auto p = peers.find(release.actor->owner);
        if (p == peers.end()) return;
        const auto blob = p->second.blobs.find(p->second.play);
        release.on = true; release.own = link()->current.pos;
        release.shown = link()->current.pos = xyz((blob != p->second.blobs.end() ? blob->second.view : p->second.view).position);
    }
    void end_release() {
        if (release.on && link() != nullptr && link()->current.pos == release.shown) link()->current.pos = release.own;
        release = {};
    }
    struct Arrival { const char* stage{}; s16 point{}; s8 room{}, layer{}; };
    struct Leg { const char* stage; int layer; s16 point; s8 room; bool foot; };
    // The final fights and the scenes between them, in order. A layer of -1 also stands for 0.
    static constexpr Leg kFinale[] = {
        {"D_MN09A", 8, 20, 50, false}, {"D_MN09A", 0, 1, 50, false}, {"D_MN09A", 10, 22, 50, false}, {"D_MN09A", 1, 2, 50, false},
        {"D_MN09A", 9, 21, 50, false}, {"D_MN09C", 8, 20, 0, false}, {"D_MN09B", 0, 0, 0, false}, {"D_MN09B", 0, 1, 0, true}};
    static constexpr Leg kChase[] = {{"F_SP102", 0, 0, 0, false}, {"F_SP102", 4, 1, 0, false}};
    Arrival further(std::span<const Leg> legs, const std::string& to, int point, int room, int layer) const {
        int now = -1, ahead = -1; s8 as = -1;
        for (int i = 0; i < int(legs.size()); ++i) {
            const Leg& leg = legs[i];
            if (to == leg.stage && room == leg.room && std::max(layer, 0) == leg.layer &&
                (!leg.foot || (stage == leg.stage && point < 0 && dComIfGs_isSaveDunSwitch(1)))) now = i;
            for (const auto& [id, p] : peers) {
                if (p.silent >= kPeerTimeout || p.view.room != leg.room || ((p.view.grip & kOnFoot) != 0) != leg.foot) continue;
                for (int l = leg.layer == 0 ? -1 : leg.layer; l <= leg.layer; ++l)
                    if (p.scope == id_hash(std::string(leg.stage) + "/" + std::to_string(l))) { ahead = i; as = s8(l); }
            }
        }
        if (now < 0 || ahead <= now) return {};
        return {legs[ahead].stage, legs[ahead].point, legs[ahead].room, as};
    }
    Arrival arrival(const std::string& to, const std::string& from, int point, int room, int layer) const {
        if (!active || !bosses()) return {};
        if (to != "D_MN08D") return further(to == "F_SP102" ? std::span<const Leg>(kChase) : std::span<const Leg>(kFinale), to, point, room, layer);
        if (from == to) return {};
        for (const auto& [id, p] : peers) {
            if (p.silent >= kPeerTimeout || p.view.room < 53) continue;
            for (int l = -1; l < 15; ++l)
                if (p.scope == id_hash(to + "/" + std::to_string(l))) return {"D_MN08D", 0, p.view.room, s8(l)};
        }
        return {};
    }
    static int area_of(const fopAc_ac_c* a) {
        constexpr int rooms[] = {50, 53, 54, 55, 56, 57, 60};
        if (a == nullptr || fopAcM_GetName(const_cast<fopAc_ac_c*>(a)) != fpcNm_B_ZANT_e) return -1;
        const int phase = static_cast<const daB_ZANT_c*>(a)->mFightPhase;
        return phase >= 0 && phase < int(std::size(rooms)) ? rooms[phase] : -1;
    }
    static int home(const Tracked& t) { const int area = area_of(t.actor); return area >= 0 ? area : t.room; }
    static bool area_ready(int room) { return dComIfGp_roomControl_checkStatusFlag(room, 0x10) != 0; }
    fopAc_ac_c* zant() const { return bosses() && active && stage == "D_MN08D" ? fopAcM_SearchByName(fpcNm_B_ZANT_e) : nullptr; }
    void keep_area(fopAc_ac_c* a) const {
        const int room = area_of(a);
        if (room < 0 || !bosses() || !active || paused() || dComIfGp_isEnableNextStage() || area_ready(room)) return;
        dStage_roomControl_c::onNoChangeRoom(); dStage_roomControl_c::setRoomReadId(s8(room));
        dStage_RoomCheck(nullptr);
    }
    static bool perched() {
        const auto* l = link();
        constexpr uint32_t kHolds = 0x10 | 0x40 | 0x800 | 0x10000 | 0x20000;
        return (l->mModeFlg & kHolds) != 0 || l->mProcID == daAlink_c::PROC_HOOKSHOT_FLY || l->mProcID == daAlink_c::PROC_BOSS_BODY_HANG;
    }
    void stand_down() {
        auto* l = link();
        if (dComIfGs_getLife() == 0 || l->checkHorseRide() || l->checkBoarRide() || l->checkCanoeRide()) return;
        l->freeGrabItem();
        // What he holds may still be waiting to be drawn this frame, so it goes when he next runs.
        disarmed = fopAcM_GetID(l);
        if (l->checkMagneBootsOn()) l->cancelMagneBootsOn();
        if (l->checkWolf()) l->procWolfWaitInit(); else l->procWaitInit();
        l->mCargoCarryAcKeep.clearData();
    }
    static bool floor_at(const cXyz& from, cXyz& at) {
        dBgS_LinkGndChk check;
        const cXyz top(from.x, from.y + 50.0f, from.z);
        check.SetPos(&top);
        const f32 y = dComIfG_Bgsp().GroundCross(&check);
        // Ground of these two kinds, like none at all, sends Link back to where he came in.
        if (y == -G_CM3D_F_INF) return false;
        if (const int code = dComIfG_Bgsp().GetGroundCode(check); code == 4 || code == 10) return false;
        at.set(from.x, y, from.z);
        return true;
    }
    // Looks as far up as Link does himself. The surface over Morpheel's arena is 14300 above its floor.
    static bool under_water(const cXyz& at) {
        dBgS_RoofChk roof;
        roof.SetUnderwaterRoof(); roof.SetPos(at);
        f32 top = dComIfG_Bgsp().RoofChk(&roof);
        if (top == G_CM3D_F_INF) top = at.y + 1000000.0f;
        dBgS_WtrChk water;
        cXyz from = at;
        water.Set(from, top);
        return dComIfG_Bgsp().WaterChk(&water) && water.GetHeight() > at.y + 100.0f && dComIfG_Bgsp().GetPolyAtt0(water) != 6;
    }
    cXyz spot_near(const cXyz& middle, bool floating) const {
        int rank = 0;
        for (const auto& [id, p] : peers) if (in_scope(p) && id_hash(id) != show.lead && id_hash(id) < localHash) ++rank;
        const s16 turn = s16(rank * 0x2000);
        for (const f32 far : {90.0f, 50.0f}) {
            const cXyz want(middle.x + cM_ssin(turn) * far, middle.y, middle.z + cM_scos(turn) * far);
            cXyz at = want, from(middle.x, middle.y + 60.0f, middle.z), to(middle.x + cM_ssin(turn) * (far + 40.0f), middle.y + 60.0f, middle.z + cM_scos(turn) * (far + 40.0f));
            dBgS_LinkLinChk wall;
            wall.Set(&from, &to, link());
            if (dComIfG_Bgsp().LineCross(&wall)) continue;
            if (floating || (floor_at(want, at) && std::fabs(at.y - middle.y) < 40.0f)) return at;
        }
        return middle;
    }
    bool bring(const cXyz& to, s16 yaw, bool apart) {
        auto* l = link();
        if (dComIfGs_getLife() == 0) return false;
        const bool floating = under_water(to);
        cXyz at = to;
        // Every area of Zant's starts at its middle, and its floor can still be on its way.
        if (!floating && !floor_at(to, at) && area_of(zant()) < 0) {
            const Tracked* boss = chief();
            if (!floor_at(l->current.pos, at) && (boss == nullptr || !floor_at(boss->actor->home.pos, at))) return false;
        }
        if (!floating || (l->mModeFlg & daAlink_c::MODE_SWIMMING) == 0) stand_down();
        if (apart) at = spot_near(at, floating);
        l->setPlayerPosAndAngle(&at, yaw, TRUE);
        l->mNormalSpeed = 0.0f;
        if (floating || area_of(zant()) >= 0) submerged = 90;
        return true;
    }
    bool hold_link() {
        auto* l = link();
        const int room = area_of(zant());
        if (room < 0 || l == nullptr || dComIfGs_getLife() == 0 || dComIfGp_isEnableNextStage()) { settling = 0; return false; }
        const bool staged = dComIfGp_event_runCheck() && joined == 0 && l->getDemoMode() == 0x17;
        if (staged) return false;
        if (!area_ready(room)) { settling = 15; return true; }
        if (settling > 0 && (--settling >= 12 || !l->mLinkAcch.ChkGroundHit())) {
            const cXyz middle(0.0f, 0.0f, 0.0f);
            if (perched() || l->checkSpinnerRide()) stand_down();
            l->setPlayerPosAndAngle(&middle, l->shape_angle.y, TRUE);
            submerged = 90;
            dComIfGs_setRestartRoom(middle, 0, s8(room));
        } else settling = 0;
        return false;
    }
    void wait_for_area(fopAc_ac_c* a) {
        const int room = area_of(a);
        if (room < 0) return;
        auto* z = static_cast<daB_ZANT_c*>(a);
        if (!((z->mAction == daB_ZANT_c::ACT_ROOM_CHANGE && z->mMode == 15) || (z->mAction == daB_ZANT_c::ACT_OPENING && z->mMode == 26))) { slow = 0; return; }
        if (slow < kSlowRoom && std::ranges::any_of(peers, [&](const auto& p) { return in_scope(p.second) && !has_room(p.second, room); })) {
            ++slow; z->mModeTimer = std::max<int>(z->mModeTimer, 2);
        }
    }
    static uint64_t head_key(int i) { return id_hash("D_MN08D/B_ZANTZ/" + std::to_string(i)) | 0x8000000000000000ull; }
    void keep_heads() {
        auto* z = static_cast<daB_ZANT_c*>(zant());
        if (z == nullptr || link() == nullptr || dComIfGp_isEnableNextStage() || paused()) { lacking = {}; return; }
        const bool leaving = z->mAction == daB_ZANT_c::ACT_ROOM_CHANGE && z->mMode >= 4 && z->mMode < 15;
        const bool here = z->mFightPhase == daB_ZANT_c::PHASE_OI && !leaving;
        std::vector<fopAc_ac_c*> extra;
        for (const auto& [ptr, t] : tracked)
            if (fopAcM_GetName(t.actor) == fpcNm_B_ZANTZ_e && fopAcM_IsExecuting(t.pid) &&
                (!here || std::ranges::none_of(std::array{0, 1, 2, 3}, [&](int i) { return t.key == head_key(i); }))) extra.push_back(t.actor);
        for (auto* a : extra) fopAcM_delete(a);
        if (!here || !area_ready(55)) { lacking = {}; return; }
        for (int i = 0; i < 4; ++i) {
            if (const auto pid = pidByKey.find(head_key(i)); pid != pidByKey.end()) { z->mMobileIDs[i] = pid->second; lacking[i] = 0; continue; }
            if (++lacking[i] < 30) continue;
            lacking[i] = -30;
            const cXyz at(0.0f, -3300.0f, 0.0f);
            layer_class* before = fpcLy_CurrentLayer();
            fpcLy_SetCurrentLayer(static_cast<base_process_class*>(link())->layer_tag.layer);
            fopAcM_create(fpcNm_B_ZANTZ_e, 0xFFFFFF00u | i, &at, 55, &z->shape_angle, nullptr, -1);
            fpcLy_SetCurrentLayer(before);
        }
    }
    struct Text { int no{}; bool open{}; fpc_ProcID* id{}; msg_class** box{}; };
    static Text text_of(fopAc_ac_c* a) {
        const auto any = [](int mode, std::initializer_list<int> in) { return std::ranges::find(in, mode) != in.end(); };
        switch (fopAcM_GetName(a)) {
        case fpcNm_B_ZANT_e: {
            auto* z = static_cast<daB_ZANT_c*>(a);
            return {z->mMsgNo, z->mAction == daB_ZANT_c::ACT_OPENING && any(z->mMode, {5, 103}), &z->mMsgID, &z->mpMsg};
        }
        case fpcNm_B_DS_e: {
            auto* d = static_cast<daB_DS_c*>(a);
            return {int(d->mMsgIdx), d->arg0 != daB_DS_c::TYPE_BATTLE_2 && d->mAction == daB_DS_c::ACT_OPENING_DEMO &&
                (d->mMode == 17 || (any(d->mMode, {15, 18}) && d->mModeTimer == 0)), &d->mMsgPcID, &d->mpMsg};
        }
        case fpcNm_B_YO_e: {
            auto* y = static_cast<daB_YO_c*>(a);
            return {y->mMsgIdx, y->mAction == daB_YO_c::ACT_OPENING && any(y->mMode, {1, 6, 8, 10, 12, 16}), &y->mMsgPcID, &y->mpMsg};
        }
        default: return {};
        }
    }
    void say(int no) { telling = true; fopMsgM_messageSet(u32(no), 1000); telling = false; }
    void tell_text() {
        const auto star = byKey.find(show.star);
        auto* box = dMsgObject_c::getActor();
        if ((!leading && joined == 0) || box == nullptr) { told = 0; return; }
        if (star == byKey.end()) return;
        const Text t = text_of(tracked.at(star->second).actor);
        if (t.box == nullptr) { told = 0; return; }
        const bool busy = box->mode >= 2;
        if (leading) {
            if (!t.open) return;
            if (!busy && told != t.no) say(t.no);
            if (*t.box != box) { *t.box = box; *t.id = fpcM_GetID(box); }
            return;
        }
        if (!busy) {
            if (!t.open) told = 0;
            else if (told != t.no) say(t.no);
        } else if (told > 0) {
            if (!t.open || told != t.no) { dMsgObject_onKillMessageFlag(); told = -1; }
            else if (box->mode == 14) box->mode = 16;
            else if (box->mode == 18) box->mode = 19;
        }
    }
    // What a boss says as a conversation. The game starts it on one exact tick, which a late player never sees.
    struct Speech { dMsgFlow_c* flow{}; int no{}; };
    static Speech speech_of(fopAc_ac_c* a) {
        switch (fopAcM_GetName(a)) {
        case fpcNm_B_GND_e: {
            auto* g = static_cast<b_gnd_class*>(a);
            return {&g->mMsgFlow, (g->mDemoCamMode == 43 && g->mDemoCamTimer > 10) || g->mDemoCamMode == 44 ? 3018 : 0};
        }
        case fpcNm_E_RDB_e: {
            auto* k = reinterpret_cast<e_rdb_class*>(a);
            const int at = k->field_0x10aa;
            return {&k->mMsgFlow, k->mDemoMode == 2 && at > 170 ? 0x389 :
                (k->mDemoMode == 11 && at > 360 && at < 9000) || (k->mDemoMode == 13 && at > 220) ? 0x388 : 0};
        }
        case fpcNm_E_GOB_e: {
            auto* g = static_cast<e_gob_class*>(a);
            return {&g->mMsgFlow, g->mDemoCamTimer <= 60 ? 0 : g->mDemoCamMode == 3 ? 201 : g->mDemoCamMode == 13 ? 202 : 0};
        }
        case fpcNm_E_PM_e: {
            auto* s = static_cast<daE_PM_c*>(a);
            constexpr int kDeath = 5;
            return {&s->mMsgFlow, s->mAction != kDeath || s->mMode != 2 ? 0 : dComIfG_play_c::getLayerNo(0) == 2 ? 0x6E : 0x6F};
        }
        default: return {};
        }
    }
    static uint16_t line_of(fopAc_ac_c* a) {
        const Speech s = speech_of(a);
        return s.no == 0 ? kUnsaid : s.flow->field_0x26 != 0 ? kSaid : s.flow->mNodeIdx;
    }
    void join_speech(Tracked& t) {
        const Speech s = speech_of(t.actor);
        if (s.flow == nullptr) return;
        if (s.no == 0) {
            if (std::exchange(t.speech, 0) < 0) s.flow->remove();
            return;
        }
        if (joined == 0 || t.speech != 0) return;
        const bool underway = s.flow->mFlow == s.no || (s.flow->mFlow != 0 && s.flow->field_0x26 == 0);
        if (underway || line == kSaid) { t.speech = s.no; return; }
        s.flow->init(t.actor, s.no, 0, nullptr);
        if (s.flow->mFlow != s.no) return;
        if (line != kUnsaid) s.flow->setNodeIndex(line, nullptr);
        t.speech = -s.no;
    }
    void swim_near(const Tracked& t) {
        if (fopAcM_GetName(t.actor) != fpcNm_B_ZANT_e) return;
        auto* zant = static_cast<daB_ZANT_c*>(t.actor);
        if (zant->mFightPhase != daB_ZANT_c::PHASE_OI || zant->checkSwimLinkNearMouth()) return;
        auto& at = link()->current.pos;
        const cXyz own = at;
        for (const auto& [id, p] : peers) {
            if (!in_scope(p) || p.view.room != home(t) || p.view.busy) continue;
            at = xyz(p.view.position);
            if (zant->checkSwimLinkNear()) break;
        }
        at = own;
    }
    static void reveal(fopAc_ac_c* a) {
        if (fopAcM_GetName(a) != fpcNm_B_DR_e) return;
        auto* dr = static_cast<daB_DR_c*>(a);
        if (dr->arg0 == 0xFF && dComIfGs_isZoneSwitch(0, fopAcM_GetRoomNo(a)) && !fpcM_IsCreating(a->parentActorID) &&
            fopAcM_SearchByName(fpcNm_L7ODR_e) == nullptr) dr->arg0 = 0;
    }
    static uint32_t here() { return place_hash(); }
    static bool paused() { return dComIfGp_isPauseFlag() || dScnPly_c::isPause() || dComIfA_PauseCheck(); }
    static bool present(int room) { return link() == nullptr || room < 0 || room_of(link()) == room; }
    bool in_cast(const Tracked& t) const {
        if (t.schema == nullptr || (t.schema->kind != 1 && t.schema->kind != 3) || separate(t)) return false;
        const auto star = byKey.find(show.star);
        return t.schema->kind == 3 || star == byKey.end() || room_of(t.actor) == room_of(tracked.at(star->second).actor);
    }
    const Tracked* star_here() {
        if (!dComIfGp_event_runCheck()) return nullptr;
        const auto* pt = dComIfGp_event_getPt1();
        auto it = tracked.find(pt);
        if (pt != nullptr && stand.pid == fopAcM_GetID(pt)) if (const auto boss = byKey.find(stand.boss); boss != byKey.end()) it = tracked.find(boss->second);
        if (it == tracked.end() || !is_fight(it->second) || separate(it->second)) return nullptr;
        const Tracked& t = it->second;
        return swallowing(t.actor) || (t.schema->kind == 3 && being_swallowed()) ? nullptr : &t;
    }
    const Tracked* own_star() {
        const Tracked* t = star_here();
        if (t == nullptr || leading) return t;
        if (joined != 0) return t->owner == localId && (show.flags & kPlaying) ? t : nullptr;
        return seated || shown_elsewhere(room_of(t->actor)) ? nullptr : t;
    }
    bool own_show() { return own_star() != nullptr || (leading && dComIfGp_event_runCheck() && dComIfGp_event_getPt1() == nullptr); }
    bool shown_elsewhere(int room) const {
        return (show.flags & kPlaying) && show.lead != localHash && !leading && show.scope == scope && (show.room < 0 || room < 0 || show.room == room);
    }
    bool in_own_event(const Tracked& t) {
        return (t.schema->kind == 3 && being_swallowed()) || (on_bird(t) && carried_off()) || (t.schema->kind == 1 && !is_fight(t) && in_scene(1, t.actor)) ||
            (portal_of(t.actor) != nullptr && portal_of(t.actor)->demo_mode != 0);
    }
    static constexpr int kArriving = 20, kReleased = 20, kBridgePortal = 0x35;
    static const e_warpappear_class* portal_of(const fopAc_ac_c* a) {
        return fopAcM_GetName(const_cast<fopAc_ac_c*>(a)) == fpcNm_E_WAP_e ? reinterpret_cast<const e_warpappear_class*>(a) : nullptr;
    }
    static const e_s1_class* beast_of(const Tracked& t) {
        return t.schema != nullptr && fopAcM_GetName(t.actor) == fpcNm_E_S1_e ? reinterpret_cast<const e_s1_class*>(t.actor) : nullptr;
    }
    // Shadow beasts cannot be touched until a portal's scene lets them go, and it only does so in its own game.
    void release_beasts(const fopAc_ac_c* a) {
        const auto* portal = portal_of(a);
        if (portal == nullptr || portal->demo_mode == 0 || !active || !any_peer()) return;
        for (auto& [ptr, t] : tracked)
            if (const auto* beast = beast_of(t); beast != nullptr && beast->mAction == kArriving && beast->mMode == kReleased) take_one(t);
    }
    // Once the guardians are solved nobody else can howl for them, so their door opens for everyone.
    void open_grove(fopAc_ac_c* a) const {
        if (!active || !any_peer() || fopAcM_GetName(a) != fpcNm_OBJ_SEKIDOOR_e || dComIfGp_event_runCheck()) return;
        auto* door = static_cast<daObj_SekiDoor_c*>(a);
        if (!door->mOpening && door->getBitSW() != 0xFF && dComIfGs_isSwitch(door->getBitSW(), fopAcM_GetRoomNo(a))) door->open();
    }
    // With the beasts already out, a portal still waiting here would pull them back in.
    bool portal_late(fopAc_ac_c* a) {
        const auto* portal = portal_of(a);
        if (portal == nullptr) return false;
        const bool out = portal->demo_mode == 0 && portal->arg0 != kBridgePortal && active && any_peer() &&
            std::ranges::any_of(tracked, [&](const auto& e) {
                const auto* beast = beast_of(e.second);
                if (beast == nullptr || separate(e.second) || e.second.owner == localId || room_of(e.second.actor) != room_of(a)) return false;
                const Record* r = record_of(e.second);
                return r != nullptr && r->ran && beast->mAction != kArriving; });
        beastsOut = out ? beastsOut + 1 : 0;
        if (beastsOut < 10) return false;
        beastsOut = 0; fopAcM_delete(a);
        return true;
    }
    const Peer* lead_peer() const {
        for (const auto& [id, p] : peers) if (id_hash(id) == show.lead && in_scope(p)) return &p;
        return nullptr;
    }
    bool lead_gone() const { return (show.flags & kPlaying) && !leading && show.scope == scope && ((show.flags & kLeft) || orphan > 10 || lead_peer() == nullptr); }
    Tracked* chief() {
        if (const auto star = byKey.find(show.star); star != byKey.end())
            if (Tracked& t = tracked.at(star->second); t.schema != nullptr && t.schema->kind == 1 && is_fight(t)) return &t;
        Tracked* best = nullptr;
        for (auto& [ptr, t] : tracked)
            if (is_fight(t) && in_cast(t) && !separate(t) && (t.schema->kind != 3 || leads(t)) && (best == nullptr || t.pid < best->pid)) best = &t;
        return best;
    }
    static bool opened(const Show& s) { return s.serial != 0 && ((s.flags & kOpened) || (s.flags & (kPlaying | kSkipped)) == kSkipped); }
    const Peer* opener(int room) const {
        const uint32_t at = here();
        for (const auto& [id, p] : peers)
            if (p.silent < kPeerTimeout && p.scope == at && p.show.scope == at && p.show.room == room && has_room(p, room) && opened(p.show)) return &p;
        return nullptr;
    }
    bool opened_here(int room) const {
        return room >= 0 && room < 64 && ((show.scope == here() && show.room == room && opened(show)) || opener(room) != nullptr);
    }
    const Peer* fighter(int room) const {
        const uint32_t at = here();
        for (const auto& [id, p] : peers)
            if (p.silent < kPeerTimeout && p.scope == at && p.show.scope == at && p.show.room == room && has_room(p, room) && (opened(p.show) || (p.show.flags & kPlaying))) return &p;
        return nullptr;
    }
    void prime(int room) {
        if (room < 0 || room > 63 || (primed >> room & 1) || std::strcmp(dComIfGp_getStartStageName(), "D_MN10A") == 0) return;
        const Peer* p = fighter(room);
        if (p == nullptr) return;
        primed |= 1ull << room;
        for (const auto& [flag, on] : p->bits) if (on) dComIfGs_onSwitch(flag, room); else dComIfGs_offSwitch(flag, room);
        const auto bits = p->switches.find(uint8_t(room));
        if (bits == p->switches.end()) return;
        for (int i = 0; i < dSv_info_c::ZONE_SWITCH + dSv_info_c::ONEZONE_SWITCH; ++i)
            if (bits->second >> i & 1) dComIfGs_onSwitch(dSv_info_c::MEMORY_SWITCH + dSv_info_c::DAN_SWITCH + i, room);
        if (std::strcmp(dComIfGp_getStartStageName(), "D_MN07A") == 0 && (bits->second >> 2 & 1)) {
            dComIfGs_onSwitch(0x10, room); dComIfGs_onSwitch(0x3F, room);
        }
    }
    bool skip_pending() const {
        return show.scope == scope && scope != 0 && !leading && show.lead != localHash && (show.flags & (kSkipped | kTravels)) && handled != show.serial;
    }
    bool left_behind(const Tracked& t) {
        if (leading || joined != 0 || !in_cast(t) || !(runs(t) || record_of(t) == nullptr)) return false;
        return (is_fight(t) && skip_pending()) || (t.filmed && dComIfGp_event_runCheck() && star_here() == nullptr);
    }
    // A door pressed in the same moment must not open its scene for a Link who is moved away from it.
    static void drop_orders() { if (!dComIfGp_event_runCheck()) dComIfGp_getEvent()->mNum = 0; }
    void walk_out() {
        if (!leading) return;
        show.travel.skipInfo = cDmr_SkipInfo;
        const auto& stream = Z2GetAudioMgr()->mStreamBgmHandle;
        show.travel.silent = music(0).id == 0 && music(1).id == 0 && (!stream || stream->status_.state.flags.flag1);
        if (show.flags & (kSkipped | kTravels)) { end_show(); return; }
        show.flags |= kLeft; leading = false; orphan = 0;
    }
    void end_show() {
        if (show.flags & kPlaying) show.flags |= kOpened;
        if (!(show.flags & (kSkipped | kTravels))) showEnd = tick;
        show.flags &= ~(kPlaying | kSkippable);
        leading = false; orphan = 0;
    }
    void scene_skipped() {
        if (!leading) return;
        show.flags |= kSkipped; handled = show.serial; showEnd = tick;
    }
    void scene_travels(const Travel& t) {
        if (!leading || !own_show() || (show.flags & kTravels) || dComIfGs_getLife() == 0 || (run.actor == nullptr && !skipping)) return;
        show.travel = t; show.flags |= kTravels; handled = show.serial; showEnd = tick;
    }
    static int ask_skip(void*, int);
    bool dim() {
        if (joined != 0 || (show.flags & kTravels)) return true;
        if (skipCall.call == nullptr) {
            handled = show.serial;
            dStage_restartRoom(dComIfGs_getRestartRoomParam(), 0, 0);
            return false;
        }
        if (dimmed == 0) { dimmed = tick; mDoGph_gInf_c::fadeOut(0.1f); return false; }
        return tick - dimmed >= 12;
    }
    void brighten() { if (std::exchange(dimmed, 0) != 0) mDoGph_gInf_c::fadeIn(0.1f); }
    void do_skip() {
        if (!dim()) return;
        drop_orders();
        handled = show.serial;
        auto* e = dComIfGp_getEvent();
        if ((show.flags & kSkipped) && skipCall.call != nullptr) {
            dMsgObject_onKillMessageFlag();
            void* a = fopAcM_SearchByID(skipCall.actor);
            const cXyz was = link()->current.pos;
            skipCall.call(a != nullptr ? a : link(), skipCall.parameter);
            if ((link()->current.pos - was).abs() > 1.0f && !dComIfGp_isEnableNextStage()) {
                posed.position = vec(link()->current.pos); posed.shape.y = link()->shape_angle.y;
                bring(link()->current.pos, link()->shape_angle.y, joined != 0); moves = false;
            }
            e->mSkipFunc = nullptr; skipCall = {};
        }
        brighten();
        if (!(show.flags & kTravels) || dComIfGp_isEnableNextStage()) return;
        const Travel& t = show.travel;
        char to[sizeof(t.stage) + 1]{};
        std::memcpy(to, t.stage, sizeof(t.stage));
        cDmr_SkipInfo = t.skipInfo;
        if (t.silent) Z2GetAudioMgr()->bgmStop(show.flags & kSkipped ? 0 : 30, 0);
        close_text();
        if (auto* c = camera()) { c->mCamera.Start(); c->mCamera.SetTrimSize(0); }
        dComIfGp_setNextStage(to, t.point, t.room, t.layer, t.speed, t.mode, t.setPoint, t.wipe, t.angle, t.always, t.wipeSpeed);
    }
    void hear_show() {
        for (const auto& [id, p] : peers) {
            const Show& s = p.show;
            if (p.silent >= kPeerTimeout || s.serial == 0 || s.scope != scope) continue;
            const uint32_t ended = p.showEnd;
            if (!(in_scope(p) && has_room(p, s.room)) && !((s.flags & (kSkipped | kTravels)) && ended > arrived)) continue;
            if (s.room >= 0 && !(loaded_rooms() >> s.room & 1)) continue;
            const bool newer = show.scope != scope || s.serial > show.serial || (s.serial == show.serial && s.lead < show.lead);
            if (newer) {
                if (leading) {
                    joined = s.serial; moves = false; absent = 0;
                    for (const auto& [who, o] : peers) if (id_hash(who) == s.lead)
                        for (auto& [ptr, t] : tracked) if (t.owner == localId && in_cast(t)) yield_to(t, who, t.epoch);
                }
                if (s.serial != handled || s.lead != heard) handled = reloaded = finished = 0;
                heard = s.lead;
                show = s; leading = false; skipCall = {}; ask = 0; orphan = 0; vacated = 0; showEnd = ended;
            } else if (s.serial == show.serial && s.lead == show.lead && !leading) {
                if (!(s.flags & kPlaying) && (show.flags & kPlaying)) { show.flags &= ~(kPlaying | kSkippable); showEnd = ended; }
                if ((s.flags & kTravels) && !(show.flags & kTravels)) { show.travel = s.travel; showEnd = ended; }
                if ((s.flags & kSkipped) && !(show.flags & kSkipped)) showEnd = ended;
                show.flags |= s.flags & (kOpened | kSkipped | kTravels | kLeft);
                if (id_hash(id) == show.lead && (show.flags & kPlaying)) show.flags = (show.flags & ~kSkippable) | (s.flags & kSkippable);
            }
            if ((s.flags & kTravels) && show.serial == s.serial && show.lead == s.lead) show.travel.skipInfo = std::max(show.travel.skipInfo, s.travel.skipInfo);
        }
    }
    void vacate() {
        if (!lead_gone() || vacated == show.serial) return;
        vacated = show.serial;
        for (auto& [ptr, t] : tracked) if (t.schema != nullptr && id_hash(t.owner) == show.lead && !t.owner.empty() && in_cast(t)) {
            t.owner.clear(); t.waiting = kClaimDelay - int(localHash % 10);
        }
    }
    bool inherits() {
        if (joined == 0 || !lead_gone() || paused() || !dComIfGp_event_runCheck() || dComIfGp_event_getPt1() != nullptr) return false;
        const Tracked* t = chief();
        return t != nullptr && t->owner == localId;
    }
    void begin_show(uint64_t star, int room) {
        inherited = lead_gone();
        if (inherited && told != 0) if (const auto* box = dMsgObject_c::getActor(); box == nullptr || box->mode < 2) told = 0;
        const bool opened = show.scope == scope && show.room == room && (show.flags & kOpened);
        uint32_t serial = std::max(lastSerial, show.scope == scope ? show.serial : 0);
        for (const auto& [id, p] : peers) if (p.show.scope == scope) serial = std::max(serial, p.show.serial);
        trail = link()->current.pos;
        // Some scenes move him in the very frame they begin.
        began = roamedAt != 0 && tick - roamedAt <= 2 ? roamed : trail;
        if (joined != 0 && moves) {
            bring(xyz(seat.position), seat.shape.y, false);
            began.set(0.0f, -1.0e6f, 0.0f); moves = false;
        }
        show = {scope, serial + 1, localHash, star, int8_t(room), uint8_t(kPlaying | (opened ? kOpened : 0)), {}};
        lastSerial = show.serial; heard = localHash;
        leading = true; seated = false; joined = ask = 0; skipCall = {}; still = orphan = 0;
    }
    void lead_show() {
        for (auto& [ptr, t] : tracked) if (t.owner != localId && in_cast(t)) take_one(t);
        auto* e = dComIfGp_getEvent(); const auto& c = *camera();
        const cXyz gap = link()->current.pos - began;
        if ((link()->current.pos - trail).abs() > 200.0f && perched()) bring(link()->current.pos, link()->shape_angle.y, false);
        trail = link()->current.pos;
        film.flags = kFilming | (e->checkSkipEdge() ? kSkipEdge : 0) | (gap.absXZ() > 200.0f || std::fabs(gap.y) > 200.0f ? kMoved : 0);
        film.trim = uint8_t(c.mCamera.mTrimSize);
        film.eye = vec(c.view.lookat.eye); film.center = vec(c.view.lookat.center); film.fovy = c.view.fovy; film.bank = c.view.bank;
        const Tracked* star = own_star();
        film.line = star != nullptr ? line_of(star->actor) : kUnsaid;
        show.flags = (show.flags & ~kSkippable) | (e->mSkipFunc != nullptr ? kSkippable : 0);
        const bool asked = std::ranges::any_of(peers, [&](const auto& p) { return in_scope(p.second) && p.second.ask == show.serial; });
        if (asked && e->mEventStatus == 1 && e->mSkipFunc != nullptr && e->mSkipTimer >= 0 && !(show.flags & kSkipped)) {
            e->mSkipTimer = -1;
            if (e->mIsSkipFade) mDoGph_gInf_c::fadeOut(0.1f);
        }
    }
    static bool ends_human(fopAc_ac_c* a) {
        switch (fopAcM_GetName(a)) {
        case fpcNm_B_MGN_e: {
            const auto* g = static_cast<const daB_MGN_c*>(a);
            return g->mActionMode == daB_MGN_c::ACTION_DEATH_e && (g->mMoveMode == 4 || g->mMoveMode == 5 || (g->mMoveMode == 3 && g->mpMgnModelMorf->getFrame() >= 350.0f));
        }
        case fpcNm_B_GM_e: return reinterpret_cast<const b_gm_class*>(a)->mDemoMode == 41;
        case fpcNm_E_TH_e: return reinterpret_cast<const e_th_class*>(a)->mDemoCamMode == 11;
        default: return false;
        }
    }
    void turn_human(fopAc_ac_c* a) const {
        auto* l = link();
        if (!run.replica || !run.shown || joined == 0 || !l->checkWolf() || !ends_human(a) || l->getDemoMode() == daPy_demo_c::DEMO_METAMORPHOSE_UNK2_e) return;
        l->changeOriginalDemo(); l->changeDemoMode(daPy_demo_c::DEMO_METAMORPHOSE_UNK2_e, 0, 0, 0);
    }
    static void fade_stream(u32 time, u32 only = 0) {
        auto& h = Z2GetAudioMgr()->mStreamBgmHandle;
        if (h && !h->status_.state.flags.flag1 && (only == 0 || u32(h->getID()) == only)) h->stop(time);
    }
    int unfenced{}; bool unhorsed{};
    void begin_sword_fight(fopAc_ac_c* a) {
        if (!run.replica || fopAcM_GetName(a) != fpcNm_B_GND_e) return;
        const auto* lord = static_cast<const b_gnd_class*>(a);
        const int shot = lord->mDemoCamMode;
        if (shot >= 30 || !lord->mDrawHorse) fade_stream(30, 0x200005D);
        if (shot < 42 && (shot != 0 || lord->mDrawHorse)) { unhorsed = false; return; }
        auto* l = link(); auto* horse = dComIfGp_getHorseActor();
        const auto park = [&] { cXyz at(0.0f, 1100.0f, -2000.0f); if (horse != nullptr) horse->setHorsePosAndAngle(&at, -0x2000); };
        if (l->checkHorseRide()) { park(); l->onForceHorseGetOff(); unhorsed = true; return; }
        if (shot != 0 && shot < 45) return;
        if (std::exchange(unhorsed, false) && shot == 0 && joined == 0) bring(cXyz(600.0f, 1100.0f, 0.0f), -0x4802, true);
        if (fopAcM_SearchByName(fpcNm_OBJ_GB_e) != nullptr) { unfenced = 0; return; }
        if (++unfenced < 30) return;
        unfenced = -60; park();
        const cXyz middle(0.0f, 1100.0f, 0.0f);
        fopAcM_create(fpcNm_OBJ_GB_e, 0xF0069600, &middle, fopAcM_GetRoomNo(a), nullptr, nullptr, -1);
    }
    void let_go_of_scene() {
        if (auto* c = camera()) { c->mCamera.SetTrimSize(0); c->mCamera.Reset(); c->mCamera.Start(); }
        dComIfGp_event_reset();
        link()->cancelOriginalDemo();
        if (auto* horse = dComIfGp_getHorseActor(); horse != nullptr && horse->checkOriginalDemo()) horse->cancelOriginalDemo();
    }
    void leave_show() {
        if (const auto* m = dMsgObject_c::getActor(); m != nullptr && m->mode >= 2) dMsgObject_onKillMessageFlag();
        let_go_of_scene();
        if (moves) bring(xyz(seat.position), seat.shape.y, true);
        joined = ask = 0; seated = moves = false; absent = still = 0;
    }
    static bool rides() { auto* l = link(); return l->checkHorseRide() || l->checkBoarRide() || l->checkCanoeRide() || l->checkSpinnerRide(); }
    // Everyone stands with whoever set the scene off, wherever it takes them.
    void follow_lead() {
        if (seat.horse >= 0.0f || rides()) return;
        cXyz to = xyz(seat.position);
        if (!under_water(to) && !floor_at(to, to)) return;
        const cXyz gap = link()->current.pos - to;
        if (gap.absXZ() > 200.0f || std::fabs(gap.y) > 200.0f) bring(xyz(seat.position), seat.shape.y, true);
    }
    // Each game plays Midna's scene after a boss for itself, with every shot and flight set for that one spot.
    void stand_for_ending(fopAc_ac_c* a) {
        auto* l = link();
        if (static_cast<daObjBossWarp_c*>(a)->mAction != daObjBossWarp_c::ACT_ORDER_EVENT || !a->eventInfo.checkCommandDemoAccrpt() || l == nullptr ||
            leading || posedFor == 0 || posedFor != show.serial || show.scope != scope || show.lead == localHash || !present(show.room) || rides()) return;
        cXyz to = xyz(posed.position);
        if (!under_water(to) && !floor_at(to, to)) return;
        if (perched()) stand_down();
        l->setPlayerPosAndAngle(&to, posed.shape.y, TRUE);
        l->mNormalSpeed = 0.0f;
    }
    void watch_show() {
        const Peer* lead = lead_peer();
        if (lead != nullptr && (lead_gone() || lead->show.serial != show.serial)) lead = nullptr;
        const auto blob = lead != nullptr && !lead->stalled ? lead->blobs.find(lead->play) : decltype(lead->blobs.find(0)){};
        const Blob* shot = lead != nullptr && !lead->stalled && blob != lead->blobs.end() ? &blob->second : nullptr;
        const bool rolling = shot != nullptr && (shot->film.flags & kFilming);
        if (rolling) { posed = shot->view; posedFor = show.serial; }
        const auto star = byKey.find(show.star);
        auto* actor = star != byKey.end() ? tracked.at(star->second).actor : nullptr;
        const bool vacant = lead_gone();
        if (actor == nullptr) if (const Tracked* t = chief()) actor = t->actor;
        const bool adopts = vacant && actor != nullptr && tracked.at(actor).owner == localId;
        const bool running = dComIfGp_event_runCheck();
        if (joined == 0) {
            if (running && (seated ? dComIfGp_event_getPt1() == actor && actor != nullptr : star_here() != nullptr)) {
                joined = show.serial; absent = still = 0; moves = false;
                link()->changeOriginalDemo(); link()->changeDemoMode(daPy_demo_c::DEMO_UNK_1_e, 0, 0, 0);
                if (cXyz at; perched() && floor_at(link()->current.pos, at)) bring(at, link()->shape_angle.y, false);
            } else {
                seated = false;
                if ((rolling || adopts) && (show.flags & kPlaying) && !(show.flags & (kSkipped | kTravels)) && !running && actor != nullptr && present(show.room) &&
                    dComIfGs_getLife() != 0 && !paused()) {
                    ordering = true; actor->eventInfo.onCondition(dEvtCnd_CANDEMO_e); seated = fopAcM_orderPotentialEvent(actor, 2, 0xFFFF, 0) != 0; ordering = false;
                }
                return;
            }
        }
        if (!running) {
            if (moves && !dComIfGp_isEnableNextStage()) { drop_orders(); link()->cancelOriginalDemo(); bring(xyz(seat.position), seat.shape.y, true); }
            if (auto& c = camera()->mCamera; c.mCurState == 3 && !dComIfGp_isEnableNextStage()) { c.SetTrimSize(0); c.Start(); }
            joined = ask = 0; seated = moves = false; if (vacant) end_show(); return;
        }
        // A skipped scene has let go of the camera but takes another frame or two to end.
        if (auto* e = dComIfGp_getEvent(); e->mEventStatus != 1 || e->chkEventFlag(8)) return;
        if (!rolling) {
            if (paused()) return;
            const bool over = shot != nullptr || (!(show.flags & kPlaying) && absent > 10);
            if (over || ++absent > kSceneLost) leave_show();
            return;
        }
        absent = 0; finished = 0; seat = shot->view; moves = shot->film.flags & kMoved; line = shot->film.line;
        if (moves && (!link()->mLinkAcch.ChkGroundHit() || room_of(link()) != seat.room)) {
            bring(xyz(seat.position), seat.shape.y, true);
        } else follow_lead();
        auto& c = camera()->mCamera;
        c.Stop(); c.SetTrimSize(shot->film.trim); c.Set(xyz(shot->film.center), xyz(shot->film.eye), shot->film.fovy, shot->film.bank);
        auto* e = dComIfGp_getEvent();
        e->mSkipFunc = (show.flags & kSkippable) && ask != show.serial ? &ask_skip : nullptr;
        e->mSkipActorId = fopAcM_GetID(link()); e->mSkipParameter = 0; e->mIsSkipFade = FALSE;
    }
    static int bloat_scene(const fopAc_ac_c* a) {
        if (a == nullptr || fopAcM_GetName(const_cast<fopAc_ac_c*>(a)) != fpcNm_E_YMB_e) return -1;
        const auto* y = static_cast<const daE_YMB_c*>(a);
        return (y->mAction >= 9 && y->mAction <= 11 && y->mMode > 0) || y->mAction == 12;
    }
    int loose{}, stranded{};
    uint32_t staging{}; int told_state = -1;
    void free_camera() {
        auto& c = camera()->mCamera;
        const bool running = dComIfGp_event_runCheck();
        if (leading || joined != 0) staging = tick;
        const int state = int(leading) | int(joined != 0) << 1 | int((show.flags & kSkipped) != 0) << 2 | int((show.flags & kPlaying) != 0) << 3 | int(running) << 4 | int(c.mCurState == 3) << 5;
        if (kTrace && staging != 0 && tick - staging < 90 && std::exchange(told_state, state) != state) {
            const auto star = byKey.find(show.star);
            const auto* boss = star != byKey.end() ? tracked.at(star->second).actor : nullptr;
            log_info("ActorSync scene=" + std::to_string(show.serial) + " boss=" + std::to_string(boss != nullptr ? fopAcM_GetName(const_cast<fopAc_ac_c*>(boss)) : -1) +
                " bloat=" + std::to_string(bloat_scene(boss)) + " lead=" + std::to_string(leading) + " watch=" + std::to_string(joined != 0) +
                " skipped=" + std::to_string((state >> 2) & 1) + " playing=" + std::to_string((state >> 3) & 1) +
                " event=" + std::to_string(running) + " held=" + std::to_string((state >> 5) & 1));
        }
        const auto* pt = running ? dComIfGp_event_getPt1() : nullptr;
        stranded = leading && dComIfGp_getEvent()->mEventStatus == 1 && bloat_scene(pt) == 0 ? stranded + 1 : 0;
        if (stranded > 10) { stranded = 0; log_info("ActorSync scene let go"); let_go_of_scene(); film = {}; end_show(); }
        loose = !running && !leading && joined == 0 && c.mCurState == 3 && staging != 0 && tick - staging < 90 && !being_swallowed() ? loose + 1 : 0;
        if (loose > 5) { loose = 0; log_info("ActorSync camera let go"); c.SetTrimSize(0); c.Start(); }
    }
    void free_stuck() {
        const auto& at = camera()->view.lookat;
        const auto* message = dMsgObject_c::getActor();
        const bool moving = (at.eye - stillEye).abs() > 0.1f || (at.center - stillCenter).abs() > 0.1f || (message != nullptr && message->mode >= 2);
        stillEye = at.eye; stillCenter = at.center;
        still = moving ? 0 : still + 1;
        if (still < (leading && dComIfGp_event_getPt1() == nullptr ? 150 : leading && inherited ? 240 : kSceneStuck)) return;
        still = 0;
        if (joined != 0) { leave_show(); return; }
        let_go_of_scene(); film = {}; end_show();
    }
    void update_show() {
        film = {};
        const uint64_t rooms = loaded_rooms();
        const bool loading = scope == 0 || link() == nullptr || camera() == nullptr || dComIfGp_isEnableNextStage();
        if (rooms == 0 && !std::exchange(roomGone, true)) unloaded = tick;
        primed &= rooms;
        if (scope != 0 && rooms != 0 && show.serial != 0 && !leading && joined == 0) {
            const bool up = show.room < 0 || (rooms >> show.room & 1);
            // A scene that reloads its own area does so at once. Any later reload is a fresh start.
            const bool returned = unloaded < showEnd + 600 && handled == show.serial && reloaded != show.serial && (show.flags & (kSkipped | kTravels));
            if (show.scope != scope || !up || (roomGone && !returned)) { show = {}; vacated = 0; }
            else if (roomGone) reloaded = show.serial;
        }
        if (rooms != 0) roomGone = false;
        if (loading || !bosses()) {
            walk_out();
            if (!loading && joined != 0) leave_show();
            joined = ask = 0; seated = false;
            return;
        }
        if (active) hear_show();
        if (joined != 0 && finished == show.serial && lead_gone()) { end_show(); leave_show(); }
        vacate();
        const Tracked* star = own_star();
        if (star != nullptr) {
            if (leading && star->key != show.star) end_show();
            if (!leading) begin_show(star->key, fopAcM_GetRoomNo(star->actor));
        } else if (leading && !own_show()) end_show();
        else if (!leading && inherits()) begin_show(show.star, show.room);
        if (dimmed != 0 && (tick - dimmed > 45 || !skip_pending())) { brighten(); if (skip_pending()) handled = show.serial; }
        if (leading) lead_show();
        else if (skip_pending()) {
            if (arrived > showEnd || !present(show.room)) handled = show.serial;
            else if (dComIfGs_getLife() != 0 && !paused() && (joined != 0 || !dComIfGp_event_runCheck())) do_skip();
        }
        if (dComIfGp_isEnableNextStage()) return;
        if (!leading) {
            watch_show();
            const Peer* lead = lead_peer();
            if (!(show.flags & kPlaying) || (lead != nullptr && lead->show.serial == show.serial)) orphan = 0;
            else if (lead != nullptr && lead->show.scope == scope && lead->show.serial > show.serial) end_show();
            else if (!paused() && ++orphan > kSceneOrphan) end_show();
        }
        if (leading || joined != 0) free_stuck();
        free_camera();
    }
    void cue(Tracked& t, const Peer& p, const Film& at) {
        auto* e = dComIfGp_getEvent();
        if (at.flags & kSkipEdge) e->onFlag2(8);
        if (e->mEventStatus == 0) e->mEventStatus = 1;
        const auto star = byKey.find(p.show.star);
        run.hushed = star != byKey.end() && is_fight(tracked.at(star->second));
        if (p.show.star == t.key && (p.show.flags & kPlaying) && !t.actor->eventInfo.checkCommandDemoAccrpt()) {
            t.actor->eventInfo.setCommand(dEvtCmd_INDEMO_e); run.cued = true;
        }
    }
    void uncue(fopAc_ac_c* a) {
        if (!dComIfGp_event_runCheck() || dComIfGp_event_getPt1() != a) a->eventInfo.setCommand(dEvtCmd_NONE_e);
    }
    void keep_skip() { if (bystander.skip != nullptr) skipCall = {bystander.skip, bystander.skipActor, bystander.skipParameter}; }
    bool await_opening(Tracked& t) {
        if (fopAcM_GetName(t.actor) != fpcNm_L7ODR_e || dComIfGp_event_runCheck()) return true;
        if (show.scope != scope || show.room != room_of(t.actor) || !opened(show) || (show.flags & kPlaying)) return true;
        dComIfGs_onZoneSwitch(0, room_of(t.actor)); fopAcM_delete(t.actor);
        return false;
    }
    static int sol(const fopAc_ac_c* a) {
        if (a == nullptr || fopAcM_GetName(const_cast<fopAc_ac_c*>(a)) != fpcNm_Obj_Carry_e) return -1;
        const int type = static_cast<const daObjCarry_c*>(a)->mType;
        return type == daObjCarry_c::TYPE_BALL_S ? 0 : type == daObjCarry_c::TYPE_BALL_S_2 ? 1 : -1;
    }
    bool sol_elsewhere(int which) const {
        return active && std::ranges::any_of(peers, [&](const auto& e) { return e.second.sols >> which & 1; });
    }
    // The save keeps the room each Sol is in, and a copy that comes or goes must not change it.
    void begin_sol(uint32_t mode, bool carried) {
        if (solCall.on) return;
        auto& restart = g_dComIfG_gameInfo.info.getRestart();
        const uint8_t* flags = g_dComIfG_gameInfo.info.getEvent().mEvent;
        solCall = {true, {flags[0x26], flags[0x27]}, restart.mLastMode};
        if (carried) restart.mLastMode = mode;
        game::hush_flags(true);
    }
    void end_sol() {
        if (!solCall.on) return;
        solCall.on = false;
        uint8_t* flags = g_dComIfG_gameInfo.info.getEvent().mEvent;
        flags[0x26] = solCall.places[0]; flags[0x27] = solCall.places[1];
        g_dComIfG_gameInfo.info.getRestart().mLastMode = solCall.mode;
        game::hush_flags(false);
    }
    void sol_leaves(const fopAc_ac_c* a) {
        const int which = sol(a);
        if (which < 0) return;
        const bool dropped = solDropped.erase(fopAcM_GetID(a)) != 0;
        if (const auto it = tracked.find(a); !dropped && it != tracked.end() && it->second.destroyed && it->second.owner == localId) solGone[which] = tick;
        if (dropped || sol_elsewhere(which)) begin_sol(0, false);
    }
    void keep_sols() {
        uint8_t now = 0;
        for (const auto& [ptr, t] : tracked) if (const int which = sol(t.actor); which >= 0 && !t.destroyed)
            now |= (1 << which) | (t.actor == grabbed() ? 4 << which : 0);
        for (int i = 0; i < 2; ++i) if (solGone[i] != 0 && tick - solGone[i] < 90) now |= 16 << i;
        // Between two places nobody has it in hand for a moment, yet it is still on its way.
        if (link() != nullptr && (now != 0 || tick - arrived > 60)) sols = now;
        if (!active || link() == nullptr) return;
        for (auto& [ptr, t] : tracked) {
            const int which = sol(t.actor);
            if (which < 0 || t.destroyed || t.actor == grabbed() || dComIfGp_event_runCheck()) continue;
            const bool gone = std::ranges::any_of(peers, [&](const auto& e) {
                const Peer& p = e.second;
                return (p.scope != scope && (p.sols >> which & 4)) || (in_scope(p) && (p.sols >> which & 16)); });
            if (gone && solDropped.insert(t.pid).second) fopAcM_delete(t.actor);
        }
    }
    // Which balls a socket or a hand works with, as a set of their types.
    static uint32_t fixture(const Tracked& t) {
        if (t.schema == nullptr) return 0;
        constexpr uint32_t sols = 1u << daObjCarry_c::TYPE_BALL_S | 1u << daObjCarry_c::TYPE_BALL_S_2;
        switch (fopAcM_GetName(t.actor)) {
        case fpcNm_SwLBall_e: case fpcNm_Obj_SwBallB_e: return sols;
        case fpcNm_SwBall_e: case fpcNm_Obj_SwBallA_e: return 1u << daObjCarry_c::TYPE_LV8_BALL;
        case fpcNm_E_ZH_e: {
            const uint32_t params = t.born.base.parameters, light = params >> 8 & 0xFF;
            if ((params & 0xFF) == 2) return 0;
            return light == 16 ? 1u << daObjCarry_c::TYPE_BALL_S : light == 17 ? 1u << daObjCarry_c::TYPE_BALL_S_2 : 0;
        }
        default: return 0;
        }
    }
    // Sockets and hands run on the screen of whoever runs the ball next to them, never on two at once.
    void match_fixtures() {
        if (!active || !any_peer()) return;
        for (auto& [ptr, t] : tracked) {
            const uint32_t balls = fixture(t);
            if (balls == 0 || t.owner == localId || t.destroyed || separate(t)) continue;
            if (const auto p = peers.find(t.owner); p != peers.end() && in_scope(p->second) && p->second.view.busy) continue;
            float mine = 1e9f, theirs = 1e9f;
            for (const auto& [other, b] : tracked) {
                if (fopAcM_GetName(b.actor) != fpcNm_Obj_Carry_e || b.destroyed || b.owner.empty()) continue;
                const int type = static_cast<const daObjCarry_c*>(b.actor)->mType;
                if (type < 0 || type > 31 || !(balls >> type & 1)) continue;
                float& nearest = b.owner == localId ? mine : theirs;
                nearest = std::min(nearest, b.actor->current.pos.abs(t.actor->current.pos));
            }
            if (mine + 40.0f < theirs) take_one(t);
        }
    }
    daObjCarry_c* ball_of(const Tracked& hand) const {
        const uint32_t balls = fixture(hand);
        for (const auto& [ptr, b] : tracked)
            if (const int which = b.destroyed ? -1 : sol(b.actor); which >= 0 && (balls >> static_cast<const daObjCarry_c*>(b.actor)->mType & 1)) return static_cast<daObjCarry_c*>(b.actor);
        return nullptr;
    }
    // Its ball can leave with another player, which never happens in the normal game.
    void check_fixture(const Tracked& t) const {
        const auto gone = [](fpc_ProcID id) { return id != fpcM_ERROR_PROCESS_ID_e && fopAcM_SearchByID(id) == nullptr; };
        if (fopAcM_GetName(t.actor) == fpcNm_SwLBall_e) {
            auto* socket = static_cast<daSwLBall_c*>(t.actor);
            for (int i = 0; i < 2; ++i) if (gone(socket->mProcIds[i])) { socket->mProcIds[i] = fpcM_ERROR_PROCESS_ID_e; socket->mIsPulled[i] = 0; }
        } else if (fopAcM_GetName(t.actor) == fpcNm_E_ZH_e) {
            constexpr int kOpenStart = 3, kFlyDelete = 8;
            auto* hand = static_cast<daE_ZH_c*>(t.actor);
            if (hand->mActionMode == kOpenStart && hand->mMoveMode > 0 && ball_of(t) == nullptr) hand->setActionMode(kFlyDelete, 0);
        }
    }
    void show_fixture(Tracked& t) {
        std::vector<Contact> hitsHere;
        take_contacts(t, true, hitsHere);
        t.contacts.clear();
        const auto p = peers.find(t.owner);
        if (p == peers.end()) return;
        t.captured = true;
        for (Contact& c : hitsHere) {
            if (!c.defending || c.attackerKind == kOther || misses(t, c)) continue;
            Swing& s = t.touched[swing_id(c)];
            const uint32_t now = tick - frozenTicks;
            const bool continued = s.last != 0 && now - s.last <= 2;
            s.last = now;
            if (continued && !hits_anew(c)) continue;
            remember(t.key, c); s.seq = c.seq; s.sent = true;
        }
        const auto blob = p->second.blobs.find(p->second.play);
        if (blob != p->second.blobs.end())
            if (const auto r = blob->second.records.find(t.key); r != blob->second.records.end() && r->second.state.size() == t.schema->packedSize) {
                load(*t.schema, t.actor, r->second.state, [this](uint64_t k) { return id_of(k); });
                t.counted = r->second.counted;
                ++statRestored;
            }
        if (fopAcM_GetName(t.actor) != fpcNm_E_ZH_e) return;
        auto* hand = static_cast<daE_ZH_c*>(t.actor);
        constexpr int kBallWait = 2;
        hand->mS_Ball = ball_of(t);
        // A hand at a door only shows once a Sol has come close, which each game notes for itself.
        if (hand->arg0 == 1 && handsAwake != nullptr && *handsAwake == 0 && (hand->mActionMode != kBallWait || hand->mMoveMode > 1)) *handsAwake = 1;
        if (hand->field_0x7ae != 0) return;
        hand->mtx_set(); hand->cc_set();
    }
    void send_kin(Writer& w, const Peer& p) const {
        const size_t at = w.bytes.size(); w.put(uint8_t{0});
        if (in_scope(p)) for (const auto& [ptr, t] : tracked) {
            if (const int which = sol(t.actor); which >= 0) {
                if (t.owner != localId || !t.captured || (p.sols >> which & 1) || (tick + t.pid) % 15 != 0 || w.bytes[at] == 255) continue;
                const cXyz position = t.born.base.position; const csXyz angle = t.born.base.angle;
                w.put(Kin{t.key, 0, fpcNm_Obj_Carry_e, uint32_t(t.born.base.parameters), vec(position), ang(angle), int8_t(room_of(t.actor)),
                    {t.born.scale.x, t.born.scale.y, t.born.scale.z}});
                ++w.bytes[at];
                continue;
            }
            const bool split = in_pack(t) && (t.born.base.parameters & 0xFF) != 3 && !gives_soul(t.actor);
            if (t.schema == nullptr || (t.schema->kind != 3 && !split) || t.owner != localId || !t.captured || (tick + t.pid) % 15 != 0 || w.bytes[at] == 255) continue;
            if (!has_room(p, t.room)) continue;
            const auto parent = keyByPid.find(t.born.parent_id);
            const bool born = parent != keyByPid.end() && byKey.contains(parent->second);
            const int part = t.born.base.parameters & 0xFF;
            const bool armour = fopAcM_GetName(t.actor) == fpcNm_B_DR_e && (part == 0x14 || part == 0x15);
            if (!armour && !split && (!born || fopAcM_GetName(t.actor) == fopAcM_GetName(tracked.at(byKey.at(parent->second)).actor))) continue;
            const auto& b = t.born.base;
            const cXyz position = b.position; const csXyz angle = b.angle;
            w.put(Kin{t.key, armour || split ? 0 : parent->second, int16_t(fopAcM_GetName(t.actor)), uint32_t(b.parameters), vec(position), ang(angle), t.born.room_no,
                {t.born.scale.x, t.born.scale.y, t.born.scale.z}});
            ++w.bytes[at];
        }
    }
    bool make_sol(const Kin& kin, uint32_t heard, int& wait) {
        const int type = uint16_t(kin.angle.z) >> 1 & 0x1F, which = type == daObjCarry_c::TYPE_BALL_S ? 0 : 1;
        if (type != daObjCarry_c::TYPE_BALL_S && type != daObjCarry_c::TYPE_BALL_S_2) return true;
        if (tick - heard > 40 || byKey.contains(kin.key) || (sols >> which & 1)) return true;
        if (++wait < 30 || link() == nullptr || dComIfGp_isEnableNextStage() || dComIfGp_event_runCheck() || kin.room != dComIfGp_roomControl_getStayNo()) return false;
        const cXyz at = xyz(kin.position); const csXyz turn = ang(kin.angle);
        const cXyz size(kin.scale[0] * 0.1f, kin.scale[1] * 0.1f, kin.scale[2] * 0.1f);
        layer_class* before = fpcLy_CurrentLayer();
        fpcLy_SetCurrentLayer(static_cast<base_process_class*>(link())->layer_tag.layer);
        const fpc_ProcID made = fopAcM_create(kin.name, kin.params, &at, -1, &turn, &size, -1);
        fpcLy_SetCurrentLayer(before);
        if (made != fpcM_ERROR_PROCESS_ID_e) { summoned[made] = kin.key; solMade.insert(made); }
        wait = -60;
        return false;
    }
    // The game only makes a Sol for the player who walks in with it, so a copy is made as if that were this one.
    void sol_making(const fopAc_ac_c* a) {
        if (!solMade.contains(fopAcM_GetID(a))) return;
        const auto* birth = static_cast<const fopAcM_prm_class*>(fopAcM_GetAppend(const_cast<fopAc_ac_c*>(a)));
        const int type = birth != nullptr ? uint16_t(birth->base.angle.z) >> 1 & 0x1F : static_cast<const daObjCarry_c*>(a)->mType;
        begin_sol(type == daObjCarry_c::TYPE_BALL_S ? 0x100000 : 0x80000, true);
    }
    void sol_made(fopAc_ac_c* a, int phase) {
        end_sol();
        if ((phase == cPhs_COMPLEATE_e || phase == cPhs_ERROR_e) && solMade.erase(fopAcM_GetID(a)) != 0 && phase == cPhs_COMPLEATE_e) fopAcM_cancelCarryNow(a);
    }
    void make_missing() {
        std::erase_if(missing, [&](auto& e) {
            auto& [kin, heard, wait] = e.second;
            const bool split = kin.name == fpcNm_E_PO_e;
            if (kin.name == fpcNm_Obj_Carry_e) return make_sol(kin, heard, wait);
            if (tick - heard > 40 || byKey.contains(kin.key) || (!split && (dead.contains(kin.key) || !bosses()))) return true;
            if (++wait < 30 || link() == nullptr || dComIfGp_isEnableNextStage()) return false;
            const auto parent = pidByKey.find(kin.parent);
            if ((kin.parent != 0 && parent == pidByKey.end()) || kin.room < 0 || !(loaded_rooms() >> kin.room & 1)) return false;
            const cXyz at = xyz(kin.position); const csXyz turn = ang(kin.angle);
            layer_class* before = fpcLy_CurrentLayer();
            fpcLy_SetCurrentLayer(static_cast<base_process_class*>(link())->layer_tag.layer);
            const cXyz size(kin.scale[0] * 0.1f, kin.scale[1] * 0.1f, kin.scale[2] * 0.1f);
            if (kin.parent == 0) {
                const fpc_ProcID made = fopAcM_create(kin.name, kin.params, &at, kin.room, &turn, &size, -1);
                if (split) summoned[made] = kin.key;
            }
            else fopAcM_createChild(kin.name, parent->second, kin.params, &at, kin.room, &turn, &size, -1, nullptr);
            fpcLy_SetCurrentLayer(before);
            wait = -60;
            return false;
        });
    }
    void skip_opening(fopAc_ac_c* a) const {
        const auto it = tracked.find(a);
        if (it == tracked.end() || !it->second.skips || on_bird(it->second)) return;
        if (fopAcM_GetName(a) == fpcNm_B_DR_e) { dComIfGs_onZoneSwitch(0, it->second.born.room_no); return; }
        cDmr_SkipInfo = 30;
        const auto& born = it->second.born;
        // These two tell a skipped opening by a switch and by the entrance used.
        if (const int sw = born.base.parameters >> 16 & 0xFF; fopAcM_GetName(a) == fpcNm_E_MK_e && sw != 0xFF) dComIfGs_onSwitch(sw, born.room_no);
        if (fopAcM_GetName(a) == fpcNm_B_GG_e) g_dComIfG_gameInfo.play.mStartStage.mPoint = 2;
    }
    bool may_order(const fopAc_ac_c* a) {
        const auto it = tracked.find(a);
        if (!active || ordering || it == tracked.end() || it->second.schema == nullptr || (it->second.schema->kind != 1 && it->second.schema->kind != 3)) return true;
        const Tracked& t = it->second;
        if (separate(t) || t.owner == localId || !any_peer()) return joined == 0 || separate(t);
        if (gives_soul(a)) return false;
        if (!is_fight(t))
            return t.followed > 0 || t.joining > 0 ||
                std::ranges::none_of(peers, [&](const auto& p) { return in_scope(p.second) && p.second.rooms != 0 && arrived > p.second.since + 90; });
        if (t.schema->kind == 3 && being_swallowed()) return true;
        return !run.replica && joined == 0 && t.owner.empty() && !shown_elsewhere(room_of(a)) &&
            std::ranges::none_of(peers, [&](const auto& p) { return in_scope(p.second) && has_room(p.second, room_of(a)); });
    }
    const fopAc_ac_c* orders_for(const fopAc_ac_c* a) {
        const auto by = tracked.find(watches[kRunning].actor), it = tracked.find(a);
        if (!bosses() || by == tracked.end() || by->first == a || !is_fight(by->second) || (it != tracked.end() && is_fight(it->second))) return a;
        stand = {fopAcM_GetID(a), by->second.key};
        return by->second.actor;
    }
    bool on_foot() const {
        return active && bosses() && std::ranges::any_of(peers, [&](const auto& p) {
            return p.second.silent < kPeerTimeout && p.second.scope == here() && (p.second.view.grip & kOnFoot); });
    }
    void follow_stallord() {
        const uint64_t second = stallord_key(2);
        const bool ahead = bosses() && stage == "D_MN10A" && stallordRoom >= 0 && !byKey.contains(second) && std::ranges::any_of(peers, [&](const auto& e) {
            const auto b = e.second.blobs.find(e.second.play);
            return in_scope(e.second) && b != e.second.blobs.end() && b->second.records.contains(second); });
        if (!ahead || !(loaded_rooms() >> stallordRoom & 1) || boss_scene()) { stallordWait = 0; return; }
        if (++stallordWait < 15) return;
        if (const auto first = byKey.find(stallord_key(1)); first != byKey.end()) {
            fopAcM_delete(const_cast<fopAc_ac_c*>(static_cast<const fopAc_ac_c*>(first->second))); return;
        }
        cXyz at(0.0f, -1600.0f, 0.0f); csXyz angle(0, 0, 0);
        fopAcM_create(fpcNm_B_DS_e, stallordParams | daB_DS_c::TYPE_BATTLE_2, &at, stallordRoom, &angle, nullptr, -1);
        stallordWait = -60;
    }
    // The fights at Lake Hylia and in the Sacred Grove are no bosses, so they go with the rest of the world.
    bool bosses() const {
        const char* name = dComIfGp_getStartStageName();
        return shareBosses || (name != nullptr && (std::strcmp(name, "F_SP115") == 0 || std::strcmp(name, "F_SP117") == 0));
    }
    static bool bird_rider(const Tracked& t) {
        return t.schema != nullptr && fopAcM_GetName(t.actor) == fpcNm_E_RDY_e && (t.born.base.parameters >> 12 & 0xF) == 12;
    }
    static bool on_bird(const Tracked& t) { return t.schema != nullptr && (fopAcM_GetName(t.actor) == fpcNm_E_YC_e || bird_rider(t)); }
    static bool is_fight(const Tracked& t) {
        if (t.schema == nullptr) return false;
        if (t.schema->kind == 3 || bird_rider(t)) return true;
        if (t.schema->kind != 1) return false;
        switch (fopAcM_GetName(t.actor)) {
        case fpcNm_E_FM_e: case fpcNm_E_MK_e: case fpcNm_E_TH_e: case fpcNm_E_PZ_e: case fpcNm_E_VT_e: case fpcNm_E_GOB_e:
        case fpcNm_E_DT_e: case fpcNm_E_RDB_e: case fpcNm_E_PM_e: case fpcNm_E_YMB_e: case fpcNm_E_HZELDA_e: return true;
        default: return false;
        }
    }
    bool separate(const Tracked& t) const { return (!bosses() && is_fight(t)) || separate_room(room_of(t.actor)); }
    bool separate_room(int room) const { return room >= 0 && room < 64 && (((bosses() ? 0 : separateRooms) | aloneRooms) >> room & 1); }
    void separate_fights() {
        separateRooms = bosses() || !active ? 0 : separateRooms & loaded_rooms();
        aloneRooms = active ? aloneRooms & loaded_rooms() : 0;
        for (auto& [ptr, t] : tracked) if (const int room = room_of(t.actor); active && room >= 0 && room < 64) {
            if (!bosses() && is_fight(t)) separateRooms |= 1ull << room;
            if (alone(t)) aloneRooms |= 1ull << room;
        }
        for (auto& [ptr, t] : tracked) {
            if (t.schema == nullptr) continue;
            if (active ? !separate(t) : !t.captured) continue;
            untie(t);
            if (active) leave(t); else reveal(t.actor);
        }
    }
    static void leave(Tracked& t) {
        t.owner.clear(); t.contacts.clear(); t.incoming.clear(); t.touched.clear(); t.room_state.clear();
        t.waiting = t.nearer = t.gone = t.freeze = t.followed = t.joining = t.lingering = t.silent = 0;
        t.captured = t.fresh = t.seam = t.scene = t.held = t.show = t.filmed = false;
        t.struck = t.tripped = 0; t.ease.set(0.0f, 0.0f, 0.0f); t.turn = 0;
    }
    bool runs(const Tracked& t) const { return t.owner.empty() || t.owner == localId; }
    bool in_own_scene(const Tracked& t) {
        return is_fight(t) && ((runs(t) && own_show()) || (t.schema->kind == 3 && being_swallowed()));
    }
    static int room_of(const fopAc_ac_c* a) { const int room = fopAcM_GetRoomNo(a); return room >= 0 ? room : dComIfGp_roomControl_getStayNo(); }
    static Value music(int which) {
        auto* m = Z2GetAudioMgr();
        const auto& h = which == 0 ? m->mMainBgmHandle : m->mSubBgmHandle;
        Value v; v.set = 1;
        const bool ending = which == 1 && m->field_0xb8 != -1;
        if (!h || ending || h->status_.state.flags.flag1) return v;
        v.id = h->getID();
        if (sMood[which].id == v.id) v.status = sMood[which].status;
        return v;
    }
    static bool quiet() { return Z2GetAudioMgr()->mFlags.mBattleBgmOff; }
    static Glow glow() {
        const auto& e = g_env_light;
        return {e.mColpatPrevGather, e.mColpatCurrGather, e.mColPatModeGather, e.mColpatWeather, e.wether_pat0, e.wether_pat1, e.wether, e.mColPatBlendGather};
    }
    // Argorok's birds switch their scene off again when they load, which must not reach a scene that is already going.
    void shield(fopAc_ac_c* a, bool on) {
        if (!on) { if (shielded >= 0) g_dComIfG_gameInfo.info.getZone(shielded).getBit().offSwitch(2); shielded = -1; return; }
        const int room = fopAcM_GetRoomNo(a);
        if (!active || !bosses() || fopAcM_GetName(a) != fpcNm_E_PH_e || (fopAcM_GetParam(a) & 0xF) != 2 || room < 0 || room > 63) return;
        const Peer* p = fighter(room);
        const int zone = dComIfGp_roomControl_getZoneNo(room);
        if (p == nullptr || !p->bits.contains(0x10) || zone < 0 || zone >= dSv_info_c::ZONE_MAX || (room_switches(room) >> 2 & 1)) return;
        g_dComIfG_gameInfo.info.getZone(zone).getBit().onSwitch(2); shielded = zone;
    }
    static void set_glow(const Glow& g) {
        auto& e = g_env_light;
        e.mColpatPrevGather = g.before; e.mColpatCurrGather = g.after; e.mColPatModeGather = g.mode; e.mColpatWeather = g.weather;
        e.wether_pat0 = g.from; e.wether_pat1 = g.to; e.wether = g.sky; e.mColPatBlendGather = g.blend;
    }
    static Scenery scenery(const fopAc_ac_c* a) {
        Scenery s{{music(0), music(1)}, quiet(), glow()};
        if (const int room = room_of(a); room >= 0 && room < 64) s.zone = room_switches(room);
        const auto& saved = g_dComIfG_gameInfo.info.getMemory().getBit().mSwitch;
        for (int i = 0; i < 4; ++i) s.memory[i / 2] |= uint64_t(u32(saved[i])) << (i % 2 * 32);
        const auto& dan = g_dComIfG_gameInfo.info.getDan();
        for (int i = 0; i < dSv_info_c::DAN_SWITCH; ++i) if (dan.isSwitch(i)) s.dungeon |= 1ull << i;
        return s;
    }
    static bool shares_switch(const Tracked& t, int flag) {
        if (fopAcM_GetName(t.actor) != fpcNm_B_DS_e) return true;
        const auto* b = static_cast<const daB_DS_c*>(t.actor);
        return flag == b->bitSw || flag == b->bitSw3;
    }
    bool offspring(const Tracked& c, const Tracked& t) const {
        return c.born.parent_id == t.pid && (c.schema == nullptr || c.schema->kind == 2) && fopAcM_GetName(c.actor) != fpcNm_ITEM_e;
    }
    bool belongs(const Tracked& c, const Tracked& t, uint16_t slot) const {
        if (c.actor == t.actor || fopAcM_GetName(c.actor) != (slot & 0xFFF)) return false;
        return slot < kCleared ? offspring(c, t) : room_of(c.actor) == room_of(t.actor);
    }
    void removed(fopAc_ac_c* a) {
        if (!bosses()) return;
        const auto it = tracked.find(watches[kRunning].actor), c = tracked.find(a);
        if (a == nullptr || it == tracked.end() || c == tracked.end() || it->first == a || !is_fight(it->second) || !runs(it->second) ||
            fopAcM_GetName(a) == fpcNm_ITEM_e || fopAcM_GetName(a) == fpcNm_NBOMB_e) return;
        note(it->second, uint16_t(kCleared + fopAcM_GetName(a)), current(it->second, uint16_t(kCleared + fopAcM_GetName(a))));
    }
    Value current(const Tracked& t, uint16_t slot) const {
        if (slot <= kSub) return music(slot);
        Value v; v.set = 1;
        if (slot == kQuiet) v.id = quiet();
        else if (slot == kLight) {
            const auto& e = g_env_light;
            const u8 from = e.mColpatPrevGather != 0xFF ? e.mColpatPrevGather : e.wether_pat0, to = e.mColpatCurrGather != 0xFF ? e.mColpatCurrGather : e.wether_pat1;
            v.id = uint32_t(e.mColPatMode != 0 || e.mColPatModeGather != 0) | uint32_t(from) << 8 | uint32_t(to) << 16 | uint32_t(e.mColpatWeather) << 24;
            v.status = e.wether; v.blend = e.pat_ratio;
        } else if (slot < kBrood) {
            const int room = room_of(t.actor);
            v.id = room >= 0 && dComIfGs_isSwitch(slot & 0xFF, room);
        } else v.id = std::ranges::any_of(tracked, [&](const auto& c) { return belongs(c.second, t, slot); });
        return v;
    }
    uint32_t newest(uint16_t slot) const {
        uint32_t stamp = 0;
        for (const auto& [ptr, t] : tracked) if (const auto s = t.room_state.find(slot); s != t.room_state.end()) stamp = std::max(stamp, s->second.value.stamp);
        return stamp;
    }
    void note(Tracked& t, uint16_t slot, Value now, uint32_t before = 0) {
        auto& s = t.room_state[slot];
        s.tuned = true; s.hold = 0;
        const Value& v = s.value;
        if (v.set == now.set && v.id == now.id && v.status == now.status && v.blend == now.blend) return;
        if (slot <= kSub && now.id == 0) now.last = before != 0 ? before : v.id != 0 ? v.id : v.last;
        now.stamp = t.owner == localId ? std::max(newest(slot) + 1, uint32_t(t.epoch) << 16) : std::max(v.stamp, 1u);
        s.value = now; s.when = tick;
    }
    void watch(int which, const fopAc_ac_c* a) {
        watches[which].actor = nullptr;
        if (!bosses()) return;
        const auto it = tracked.find(a);
        if (a == nullptr || it == tracked.end() || (!is_fight(it->second) &&
            !(fighting && it->second.schema != nullptr && (it->second.schema->kind == 2 || (it->second.schema->kind == 1 && own_show()))))) return;
        watches[which] = {a, scenery(a)};
    }
    void watched(int which) {
        auto it = tracked.find(std::exchange(watches[which].actor, nullptr));
        if (it == tracked.end()) return;
        if (it->second.schema != nullptr && it->second.schema->kind == 1 && !is_fight(it->second)) {
            const Tracked* lead = chief();
            if (lead == nullptr) return;
            it = tracked.find(lead->actor);
        }
        Tracked& t = it->second;
        const Scenery& was = watches[which].scenery;
        const bool fight = is_fight(t);
        if (!runs(t)) {
            const auto lit = [](const auto& e) { const auto light = e.second.room_state.find(kLight); return light != e.second.room_state.end() && light->second.value.set != 0; };
            if (run.replica && fight && t.calm == 0 && std::ranges::any_of(tracked, lit)) set_glow(was.glow);
            return;
        }
        const Scenery now = scenery(t.actor);
        if (fight) {
            for (uint16_t i = 0; i < 2; ++i)
                if (was.music[i].id != now.music[i].id || was.music[i].status != now.music[i].status) note(t, i, now.music[i], was.music[i].id);
            if (was.quiet != now.quiet) note(t, kQuiet, current(t, kQuiet));
        }
        Tracked* whole = fight && t.schema->kind == 3 && !leads(t) ? chief() : nullptr;
        Tracked& keeper = whole != nullptr && whole->owner == t.owner ? *whole : t;
        if (fight && !(was.glow == now.glow)) note(keeper, kLight, current(keeper, kLight));
        const auto bits = [&](uint64_t a, uint64_t b, int first) {
            for (int i = 0; i < 64; ++i) if ((a ^ b) >> i & 1 && shares_switch(t, first + i)) {
                Value v; v.set = 1; v.id = b >> i & 1; note(keeper, uint16_t(kBit + first + i), v);
            }
        };
        if (fight || own_show()) for (int i = 0; i < 2; ++i) bits(was.memory[i], now.memory[i], i * 64);
        bits(was.dungeon, now.dungeon, dSv_info_c::MEMORY_SWITCH);
        bits(was.zone, now.zone, dSv_info_c::MEMORY_SWITCH + dSv_info_c::DAN_SWITCH);
    }
    void hear_rooms() {
        for (const auto& [id, p] : peers) if (in_scope(p)) for (const auto& [key, slots] : p.rooms_state) {
            const auto it = byKey.find(key);
            if (!bosses() || it == byKey.end()) continue;
            Tracked& t = tracked.at(it->second);
            for (const auto& [slot, v] : slots) {
                auto& s = t.room_state[slot];
                const Value old = s.value;
                if (v.stamp < old.stamp || (v.stamp == old.stamp && id != t.owner)) continue;
                s.value = v;
                if (old.set == v.set && old.id == v.id && old.status == v.status && old.blend == v.blend) continue;
                s.tuned = false; s.when = 0;
                s.hold = slot >= kBrood ? 15 : slot <= kSub && old.id != v.id && v.id != 0 ? 10 : 0;
            }
        }
    }
    bool matches(uint16_t slot, const Value& v, const Value& now) const {
        if (slot == kLight) return !(v.id & 1) && (v.id >> 16 & 0xFF) == (now.id >> 16 & 0xFF) && v.status == now.status;
        return v.id == now.id && (v.status < 0 || v.status == now.status);
    }
    void put(Tracked& t, uint16_t slot, const Value& v, const Value& now, bool own) {
        auto* m = Z2GetAudioMgr();
        if (slot == kMain) {
            if (v.id == 0) { m->mMainBgmHandle->stop(30); return; }
            if (v.id != now.id) m->bgmStart(v.id, 0, 0);
            if (v.status >= 0) m->changeBgmStatus(v.status);
        } else if (slot == kSub) {
            if (v.id == 0) { m->subBgmStop(); return; }
            if (v.id != now.id) m->subBgmStart(v.id);
            if (v.status >= 0) m->changeSubBgmStatus(v.status);
        } else if (slot == kQuiet) {
            m->setBattleBgmOff(v.id != 0);
            if (v.id == 0 && fopAcM_GetName(t.actor) == fpcNm_E_YMB_e) m->setForceBattleArea(true, 3000, 4000, 6000);
        } else if (slot == kLight) {
            const u8 from = v.id >> 8, to = v.id >> 16;
            if (v.id & 1) dKy_custom_colset(from, to, v.blend);
            else if (g_env_light.wether_pat1 != to && g_env_light.mColpatCurrGather != to) dKy_change_colpat(to);
            g_env_light.mColpatWeather = v.id >> 24; g_env_light.wether = u8(v.status);
        } else if (slot < kBrood) {
            const int room = room_of(t.actor);
            if (room < 0) return;
            if (v.id != 0) dComIfGs_onSwitch(slot & 0xFF, room); else dComIfGs_offSwitch(slot & 0xFF, room);
        } else {
            for (const auto& [ptr, c] : tracked)
                if (belongs(c, t, slot) && (!own || c.made <= t.staged)) fopAcM_delete(c.actor);
        }
    }
    bool knows_room(const Tracked& t) const {
        const size_t at = place(t.room);
        const uint32_t since = entered[at];
        if (since == 0 || tick < since + 30) return false;
        return tick - since > 300 || std::ranges::none_of(peers, [&](const auto& e) {
            const Peer& p = e.second;
            return in_scope(p) && has_room(p, t.room) && p.entered[at] != 0 && p.entered[at] + 90 < since; });
    }
    void sky_made() {
        const uint32_t at = here();
        if (!active || !bosses() || at == 0 || at == lastScope) return;
        const int room = dComIfGp_getStartStageRoomNo();
        for (const auto& [id, p] : peers) {
            const bool fights = p.silent < kPeerTimeout && p.scope == at && p.show.scope == at && (p.show.room < 0 || p.show.room == room) && (opened(p.show) || (p.show.flags & kPlaying));
            if (!fights || p.light.set == 0 || p.latest - p.lit > 24) continue;
            auto& e = g_env_light;
            e.wether_pat0 = e.wether_pat1 = u8(p.light.id >> 16); e.mColpatWeather = u8(p.light.id >> 24); e.wether = u8(p.light.status);
            return;
        }
    }
    void settle(Tracked& t) {
        const bool fight = is_fight(t);
        if (!fight && t.room_state.empty()) return;
        const bool own = in_own_scene(t), mine = runs(t);
        t.calm = own ? 15 : std::max(t.calm - 1, 0);
        if (!own) { t.staged = tick; for (int i = 0; i < 2; ++i) t.entered[i] = music(i).id; }
        const int room = fopAcM_GetRoomNo(t.actor);
        if (link() == nullptr || (room >= 0 && room != fopAcM_GetRoomNo(link()) && fopAcM_GetName(t.actor) != fpcNm_B_ZANT_e)) return;
        if (fight && mine) for (const auto& [ptr, c] : tracked)
            if (const auto slot = uint16_t(kBrood + fopAcM_GetName(c.actor)); offspring(c, t) && !t.room_state.contains(slot)) note(t, slot, current(t, slot));
        const bool over = music(0).id == Z2BGM_GAME_OVER;
        if (fight && t.owner == localId && !own && !over && &t == chief() && knows_room(t)) {
            const auto light = t.room_state.find(kLight);
            if (!own_light(t) && newest(kLight) <= (light == t.room_state.end() ? 0 : light->second.value.stamp) && (light == t.room_state.end() || light->second.value.set == 0))
                note(t, kLight, current(t, kLight));
            if (show.scope == scope && opened(show) && !(show.flags & kPlaying) && (show.room < 0 || show.room == t.room))
                for (uint16_t i = 0; i < 2; ++i) if (newest(i) == 0 && !t.room_state.contains(i)) if (const Value now = music(i); now.id != 0) note(t, i, now);
        }
        for (auto& [slot, s] : t.room_state) {
            Value& v = s.value;
            if (slot < kBrood && v.stamp < newest(slot)) { v.set = 0; continue; }
            if ((over && slot <= kSub) || (slot == kLight && own_light(t))) continue;
            const Value now = current(t, slot);
            if (mine && s.tuned) {
                if (v.set == 0 || slot == kQuiet) continue;
                if (slot <= kSub && now.id != 0 && now.id != v.id) { Value none; note(t, slot, none); }
                else note(t, slot, now);
                continue;
            }
            if (v.set == 0 || matches(slot, v, now)) { s.tuned = true; continue; }
            if (!any_peer()) continue;
            if (slot <= kSub && v.id == 0) {
                if (now.id != v.last && (slot == kSub || s.tuned)) { s.tuned = true; continue; }
                if (!s.tuned && now.id == v.last && (!own || t.entered[slot] == now.id)) { put(t, slot, v, now, own); s.tuned = true; continue; }
            }
            if (slot >= kBrood) {
                if (v.id != 0 || (own && (slot & 0xFFF) != fpcNm_Obj_Lv6TogeTrap_e)) continue;
                if (s.tuned) { s.tuned = false; s.hold = 15; }
            } else if (fight && t.calm > 0) continue;
            if (s.hold > 0) { --s.hold; continue; }
            put(t, slot, v, now, own);
            if (slot == kLight) s.tuned = true; else s.hold = 15;
        }
    }
    void settle_rooms() {
        fighting = bosses() && std::ranges::any_of(tracked, [](const auto& e) { return is_fight(e.second); });
        if (fighting) for (auto& [ptr, t] : tracked) if (t.schema != nullptr) settle(t);
    }
    void send_rooms(Writer& w, const Peer& p) const {
        const size_t at = w.bytes.size(); w.put(uint8_t{0});
        // Someone still on his way only needs the light and the saved switches, before anything loads there.
        const bool near = in_scope(p);
        if (near || tick % 8 == 0) for (const auto& [ptr, t] : tracked) {
            if (t.room_state.empty() || w.bytes[at] == 255 || (!near && t.owner != localId)) continue;
            std::vector<std::pair<uint16_t, Value>> due;
            for (const auto& [slot, s] : t.room_state) {
                if (!near && slot != kLight && (slot < kBit || slot >= kBit + dSv_info_c::MEMORY_SWITCH + dSv_info_c::DAN_SWITCH)) continue;
                const bool fresh = s.when != 0 && tick - s.when < 60;
                if (s.value.stamp != 0 && due.size() < 255 && (t.owner == localId ? fresh || tick % 8 == 0 : fresh)) due.emplace_back(slot, s.value);
            }
            if (due.empty()) continue;
            w.put(t.key); w.put(uint8_t(due.size())); ++w.bytes[at];
            for (const auto& [slot, v] : due) { w.put(slot); w.put(v); }
        }
    }

    static void mix(uint64_t& h, uint64_t v) { for (int i = 0; i < 8; ++i) h = (h ^ uint8_t(v >> (i * 8))) * 1099511628211ull; }
    static uint64_t birth_hash(int actor, const fopAcM_prm_class* p) {
        uint64_t h = 14695981039346656037ull;
        const auto add = [&](uint64_t v) { mix(h, v); };
        const char* name = dComIfGp_getStartStageName();
        add(id_hash(name ? name : "")); add(uint16_t(actor));
        if (p != nullptr) {
            add(p->base.parameters);
            const bool gang = (actor == fpcNm_E_WB_e || actor == fpcNm_E_RD_e) && name != nullptr && std::strcmp(name, "F_SP102") == 0;
            if (!gang) {
                add(uint32_t(int(p->base.position.x)));
                add(uint32_t(int(p->base.position.y))); add(uint32_t(int(p->base.position.z)));
                add(uint16_t(p->base.angle.y));
            }
            add(uint16_t(p->base.setID)); add(uint8_t(p->room_no));
        }
        return h;
    }
    void created(fopAc_ac_c* a) {
        const char* name = dComIfGp_getStartStageName();
        uint64_t h = birth_hash(fopAcM_GetName(a), static_cast<const fopAcM_prm_class*>(fopAcM_GetAppend(a)));
        const auto* birth = static_cast<const fopAcM_prm_class*>(fopAcM_GetAppend(a));
        if (birth != nullptr && splits_off(fopAcM_GetName(a), birth->base.parameters)) {
            fopAcM_prm_class same{};
            same.base.parameters = birth->base.parameters & 0xFF00FFFF; same.base.setID = 0xFFFF; same.room_no = birth->room_no;
            same.base.position = cXyz(0.0f, 0.0f, 0.0f); same.base.angle = csXyz(0, 0, 0);
            h = birth_hash(fpcNm_E_PO_e, &same);
        }
        uint64_t key = h | 0x8000000000000000ull;
        if (const auto s = summoned.find(fopAcM_GetID(a)); s != summoned.end()) { key = s->second; summoned.erase(s); }
        if (const int phase = stallord_phase(a); phase != 0) key = stallord_key(phase);
        if (fopAcM_GetName(a) == fpcNm_B_ZANTZ_e) key = head_key(static_cast<const fopAcM_prm_class*>(fopAcM_GetAppend(a))->base.parameters & 3);
        while (byKey.contains(key)) { mix(h, 1); key = h | 0x8000000000000000ull; }
        Tracked t; t.key = key; t.actor = a; t.pid = fopAcM_GetID(a);
        t.lineage = lineage; t.made = tick;
        t.born.parent_id = fpcM_ERROR_PROCESS_ID_e;
        if (const auto* p = static_cast<const fopAcM_prm_class*>(fopAcM_GetAppend(a))) { t.born = *p; t.room = p->room_no; t.stood = p->base.position; }
        if (fopAcM_GetName(a) == fpcNm_ITEM_e) {
            if (const auto* p = static_cast<const fopAcM_prm_class*>(fopAcM_GetAppend(a))) {
                t.params = p->base.parameters; t.bornAt = vec(p->base.position);
                t.bornAngle = ang(p->base.angle); t.setId = uint16_t(p->base.setID);
            }
            const auto copy = newDrops.find(t.pid);
            const bool own = dropPids.erase(t.pid) != 0 || (lineage == Lineage::mine && t.setId == 0xFFFF && lies(t.params));
            if (copy != newDrops.end() || own) {
                key = copy != newDrops.end() ? copy->second.key : uint64_t(localHash) << 32 | 0x80000000u | (nextId++ & 0x7FFFFFFF);
                t.key = key;
                if (copy == newDrops.end()) ownDrops[key].key = key;
            }
        }
        bool mine = false;
        const uint32_t loaded = entered[place(t.born.room_no)];
        t.early = loaded == 0 || tick - loaded < 30;
        if (const auto parent = keyByPid.find(t.born.parent_id); parent != keyByPid.end())
            if (const auto it = byKey.find(parent->second); it != byKey.end())
                if (const Tracked& from = tracked.at(it->second); from.schema != nullptr) { if (is_fight(from)) t.early = false; if (from.owner != localId) t.maker = from.owner; else mine = true; }
        t.schema = table.find(fopAcM_GetName(const_cast<fopAc_ac_c*>(a)));
        // A few actors go by the name of another one that is laid out differently.
        if (fopAcM_GetName(a) != fpcM_GetProfName(a)) t.schema = nullptr;
        if (t.schema != nullptr && !wanted(*t.schema, a, t.born.base.parameters)) t.schema = nullptr;
        if (t.schema != nullptr && !same_size(*t.schema, a)) t.schema = nullptr;
        if (!bosses() && t.born.room_no == 4 && (fopAcM_GetName(a) == fpcNm_E_MK_e || fopAcM_GetName(a) == fpcNm_E_MK_BO_e)) t.schema = nullptr;
        if (t.schema != nullptr && fopAcM_GetName(a) == fpcNm_E_WB_e && name != nullptr && std::strcmp(name, "F_SP118") == 0 &&
            (t.born.room_no == 1 || t.born.room_no == 2)) t.schema = &kingBoar;
        if (const int arg = t.born.base.parameters & 0xFF; t.schema != nullptr && name != nullptr) {
            const bool first = std::strcmp(name, "F_SP102") == 0, second = std::strcmp(name, "F_SP123") == 0;
            if (fopAcM_GetName(a) == fpcNm_E_WB_e && ((first && (arg == 5 || arg == 7)) || (second && arg == 8))) t.schema = &kingBoar;
            if (fopAcM_GetName(a) == fpcNm_E_RD_e && ((first && (arg == 4 || arg == 5)) || (second && arg == 11))) t.schema = &kingRider;
        }
        if (fopAcM_GetName(a) == fpcNm_L7ODR_e && dragonOpening.kind == 3) t.schema = &dragonOpening;
        if (t.schema != nullptr && fopAcM_GetName(a) == fpcNm_E_MB_e) t.schema = &bombRider;
        if (fopAcM_GetName(a) == fpcNm_Obj_PushDoor_e && pushDoor.kind == 2) t.schema = &pushDoor;
        if (mine && t.schema != nullptr && t.schema->kind == 3 && !separate(t)) { t.owner = localId; t.epoch = 1; t.known = true; }
        if (in_pack(t) && (t.born.base.parameters & 0xFF) != 3 && active) {
            if (const Tracked* head = pack_head(t); head != nullptr && !head->owner.empty()) { t.owner = head->owner; t.epoch = head->epoch; t.known = true; }
            for (auto& [id, p] : peers) p.lost.erase(key);
        }
        if (active && bosses()) prime(t.born.room_no);
        if (const int room = t.born.room_no; active && bosses() && opened_here(room)) {
            t.skips = is_fight(t) && t.born.parent_id == fpcM_ERROR_PROCESS_ID_e && (entered[place(room)] == 0 || tick - entered[place(room)] < 30);
        }
        dead.erase(key);
        byKey[key] = a; keyByPid[t.pid] = key; pidByKey[key] = t.pid;
        tracked[a] = std::move(t);
    }
    void deleted(const void* a) {
        if (sight.actor == a) sight = {};
        if (glimpse.actor == a) glimpse = {};
        if (const uint32_t id = fopAcM_GetID(a); id != 0) { copies.erase(id); launched.erase(id); reported.erase(id); newDrops.erase(id); dropPids.erase(id); }
        const auto it = tracked.find(a);
        if (it == tracked.end()) return;
        if (ownDrops.erase(it->second.key) != 0 && it->second.destroyed && static_cast<const daItem_c*>(a)->mDisappearTimer <= 0 &&
            taken.insert(it->second.key).second) takenRepeats.emplace_back(8, it->second.key);
        byKey.erase(it->second.key); keyByPid.erase(it->second.pid); pidByKey.erase(it->second.key);
        std::erase_if(hits, [&](const Outgoing& h) { return h.key == it->second.key; });
        const bool given = gives_once(it->second.actor) && it->second.destroyed && !local.solo && !separate_room(it->second.born.room_no);
        if (given && dead.emplace(it->second.key, it->second.born.room_no).second) goneRepeats.emplace_back(8, it->second.key);
        const bool finished = sol(it->second.actor) < 0 && (it->second.captured || it->second.alone || (it->second.schema != nullptr && it->second.schema->kind == 2 && it->second.owner == localId));
        if (it->second.schema != nullptr && it->second.schema->kind != 4 && fopAcM_GetName(it->second.actor) != fpcNm_B_ZANTZ_e && finished && it->second.destroyed)
            dead[it->second.key] = it->second.born.room_no;
        tracked.erase(it);
    }
    void destroyed(const fopAc_ac_c* a) { if (const auto it = tracked.find(a); it != tracked.end()) it->second.destroyed = true; }
    void destroyed(fpc_ProcID id) {
        if (const auto key = keyByPid.find(id); key != keyByPid.end()) if (const auto it = byKey.find(key->second); it != byKey.end()) tracked.at(it->second).destroyed = true;
    }

    // A Dusklight release this build does not know may have changed what an actor holds.
    bool same_size(const Schema& s, const fopAc_ac_c* a) {
        if (a->profile != nullptr && a->profile->process_size == s.nativeSize) return true;
        if (resized.insert(s.name).second) log_info("ActorSync leaves actor " + std::to_string(s.name) +
            " alone: this Dusklight version changed it, the mod needs a rebuild");
        return false;
    }

    std::vector<dCcD_GObjInf*> colliders(const Tracked& t) const {
        std::vector<dCcD_GObjInf*> r;
        for (const uint32_t o : t.schema->colliders)
            r.push_back(reinterpret_cast<dCcD_GObjInf*>(reinterpret_cast<uint8_t*>(t.actor) + o));
        return r;
    }

    void take_contacts(Tracked& t, bool clear, std::vector<Contact>& out) {
        const auto list = colliders(t);
        for (size_t i = 0; i < list.size(); ++i) {
            auto* c = list[i];
            if (c->mStts == nullptr) continue;
            for (const bool defending : {true, false}) {
                if (defending ? !c->ChkTgHit() : !c->ChkAtHit()) continue;
                auto* other = defending ? c->GetTgHitAc() : c->GetAtHitAc();
                auto* object = defending ? c->GetTgHitGObj() : nullptr;
                const int name = other ? fopAcM_GetName(other) : -1;
                Contact r{};
                r.collider = uint8_t(i); r.defending = defending; r.attackerName = int16_t(name);
                r.attackerPeer = localHash;
                r.attackerKind = other != nullptr && other == dComIfGp_getPlayer(0) ? kLink :
                    name == fpcNm_ARROW_e || name == fpcNm_NBOMB_e || name == fpcNm_BOOMERANG_e ||
                    name == fpcNm_SPINNER_e || name == fpcNm_CROD_e || name == fpcNm_CSTATUE_e ? kProjectile : kOther;
                const bool dummy = name == 0x7FFE || (name == fpcNm_ARROW_e && copies.contains(fopAcM_GetID(other))) ||
                    (name == fpcNm_NBOMB_e && game::is_remote_bomb(fopAcM_GetID(other)));
                if (object != nullptr && defending) {
                    r.type = object->GetAtType(); r.atp = object->GetAtAtp();
                    r.special = uint8_t(object->GetAtSpl()); r.sound = object->GetAtSe();
                    r.material = object->GetAtMtrl(); r.mark = uint8_t(object->mGObjAt.mHitMark);
                }
                r.result = defending ? c->mObjTg.mRPrm : c->mObjAt.mRPrm;
                r.commonResult = defending ? c->mGObjTg.mRPrm : c->mGObjAt.mRPrm;
                r.hitPosition = vec(defending ? c->mGObjTg.mHitPos : c->mGObjAt.mHitPos);
                r.direction = vec(defending ? c->mGObjTg.mRVec : c->mGObjAt.mRVec);
                if (other != nullptr) { r.position = vec(other->current.pos); r.speed = vec(other->speed); }
                r.view = local;
                if (!dummy) out.push_back(r);
                if (dummy || clear) { if (defending) c->ClrTgHit(); else c->ClrAtHit(); }
            }
        }
    }

    struct Proxy {
        alignas(16) uint8_t actor[0x4000]{};
        dCcD_Stts status;
        dCcD_Sph sphere;
        LinkView view{};
        bool own{};
    };
    std::array<std::unique_ptr<Proxy>, 8> proxies;
    size_t proxyAt{};

    void inject(Tracked& t, const Contact& r) {
        const auto list = colliders(t);
        if (r.collider >= list.size()) return;
        auto* c = list[r.collider];
        auto& slot = proxies[proxyAt++ % proxies.size()];
        if (!slot) slot = std::make_unique<Proxy>();
        fopAc_ac_c* other = link();
        if (r.attackerKind != kLink) {
            other = reinterpret_cast<fopAc_ac_c*>(slot->actor);
            reinterpret_cast<base_process_class*>(other)->name = r.attackerName;
            reinterpret_cast<base_process_class*>(other)->profname = r.attackerName;
            other->current.pos = xyz(r.position); other->speed = xyz(r.speed);
            reinterpret_cast<base_process_class*>(other)->id = 0x7FFFFFF0u;
        }
        slot->view = r.view; slot->own = r.attackerKind != kLink;
        auto& s = slot->sphere;
        s.mStts = &slot->status;
        slot->status.mp_actor = other; slot->status.m_apid = other ? fopAcM_GetID(other) : 0xFFFFFFFFu;
        s.mObjAt.mType = int(r.type); s.mObjAt.mAtp = r.atp; s.mObjAt.mSPrm = 1;
        s.mGObjAt.mSpl = r.special; s.mGObjAt.mSe = r.sound; s.mGObjAt.mMtrl = r.material;
        s.mGObjAt.mHitMark = r.mark; s.mGObjAt.mHitPos = xyz(r.hitPosition);
        s.mGObjTg.mHitPos = xyz(r.hitPosition);
        if (r.defending) {
            c->mObjTg.mRPrm = r.result; c->mObjTg.mHitObj = &s;
            c->mGObjTg.mRPrm = r.commonResult; c->mGObjTg.mAc = other;
            c->mGObjTg.mApid = slot->status.m_apid;
            c->mGObjTg.mHitPos = xyz(r.hitPosition); c->mGObjTg.mRVec = xyz(r.direction);
        } else {
            c->mObjAt.mRPrm = r.result; c->mObjAt.mHitObj = &s;
            c->mGObjAt.mRPrm = r.commonResult; c->mGObjAt.mAc = other;
            c->mGObjAt.mApid = slot->status.m_apid;
            c->mGObjAt.mHitPos = xyz(r.hitPosition); c->mGObjAt.mRVec = xyz(r.direction);
        }
        if (r.defending && (r.type & AT_TYPE_IRON_BALL)) ice_guard(t.actor, r.view.status0);
        ++statHits;
    }

    // A blow the enemy did not answer this time must not wait on him and count later, or be taken for a new one.
    void drop_marks(Tracked& t) {
        const auto lent = [&](const cCcD_Obj* by) {
            return by != nullptr && std::ranges::any_of(proxies, [&](const auto& p) { return p && static_cast<const cCcD_Obj*>(&p->sphere) == by; }); };
        for (auto* c : colliders(t)) {
            if (lent(c->mObjTg.mHitObj)) { c->mObjTg.mRPrm &= ~1u; c->mObjTg.mHitObj = nullptr; }
            if (lent(c->mObjAt.mHitObj)) { c->mObjAt.mRPrm &= ~1u; c->mObjAt.mHitObj = nullptr; }
        }
    }

    static const dCcU_AtInfo* open_to(fopAc_ac_c* a, const dCcD_GObjInf* part, bool master) {
        const auto one_of = [&](const auto& parts) { return std::ranges::any_of(parts, [&](const auto& s) { return static_cast<const dCcD_GObjInf*>(&s) == part; }); };
        const auto is = [&](const dCcD_GObjInf& s) { return &s == part; };
        switch (fopAcM_GetName(a)) {
        case fpcNm_B_BQ_e: {
            auto* b = reinterpret_cast<b_bq_class*>(a);
            constexpr int kDamage = 3;
            return b->mAction == kDamage && b->field_0x6de == 0 && is(b->mCcCoreSph) ? &b->mAtInfo : nullptr;
        }
        case fpcNm_B_GM_e: {
            auto* b = reinterpret_cast<b_gm_class*>(a);
            return b->mInvincibilityTimer == 0 && is(b->mCoreSph) ? &b->mAtInfo : nullptr;
        }
        case fpcNm_B_DS_e: {
            auto* b = static_cast<daB_DS_c*>(a);
            return b->health >= 1 && b->mDamageTimer <= 1 && is(b->mWeakSph) ? &b->mAtInfo : nullptr;
        }
        case fpcNm_B_GND_e: {
            auto* b = static_cast<b_gnd_class*>(a);
            return b->mDamageInvulnerabilityTimer <= 1 && one_of(b->mGndSph) ? &b->mAtInfo : nullptr;
        }
        case fpcNm_B_MGN_e: {
            auto* b = static_cast<daB_MGN_c*>(a);
            return b->mDamageInvulnerabilityTimer <= 1 && one_of(b->field_0x20f4) ? &b->mAtInfo : nullptr;
        }
        case fpcNm_B_ZANT_e: {
            auto* b = static_cast<daB_ZANT_c*>(a);
            if (!master || b->field_0x6e4 > 1 || b->field_0x702 != 0 || b->mAction == daB_ZANT_c::ACT_ROOM_CHANGE) return nullptr;
            if (b->mAction == daB_ZANT_c::ACT_ICE_DAMAGE) return one_of(b->mFoot2Cc) ? &b->mAtInfo : nullptr;
            if ((b->mFightPhase == daB_ZANT_c::PHASE_BB && b->field_0x70c == 0) || (b->mFightPhase == daB_ZANT_c::PHASE_MK && b->field_0x707 != 0)) return nullptr;
            return one_of(b->mBodySphCc) ? &b->mAtInfo : nullptr;
        }
        case fpcNm_B_OB_e: {
            auto* b = reinterpret_cast<b_ob_class*>(a);
            return b->mHitIFrameTimer <= 1 && (is(b->mCcSph) || (b->field_0x4756 == 0 && is(b->mCoreSph))) ? &b->mAtInfo : nullptr;
        }
        case fpcNm_B_YO_e: {
            auto* b = static_cast<daB_YO_c*>(a);
            return b->mIFrameIronTimer <= 1 && one_of(b->mTgIronSph) ? &b->mAtInfo : nullptr;
        }
        case fpcNm_B_TN_e: {
            auto* b = static_cast<daB_TN_c*>(a);
            const int cut = link()->mCutType;
            return b->mInvincibilityTimer <= 1 && (b->mActionMode1 < 8 || !b->field_0xa91) && cut != daPy_py_c::CUT_TYPE_DASH_LEFT &&
                cut != daPy_py_c::CUT_TYPE_DASH_RIGHT && cut != daPy_py_c::CUT_TYPE_LARGE_JUMP_FINISH && one_of(b->mSphA) ? &b->mAtInfo : nullptr;
        }
        case fpcNm_B_GG_e: {
            auto* b = static_cast<daB_GG_c*>(a);
            constexpr int kGround = 1;
            return b->field_0x5cc <= 1 && b->mAction == kGround && is(b->mCcCyl) ? &b->mAtInfo : nullptr;
        }
        case fpcNm_E_RDB_e: {
            auto* b = reinterpret_cast<e_rdb_class*>(a);
            return b->field_0x6c0 <= 1 && one_of(b->field_0x944) ? &b->mAtInfo : nullptr;
        }
        case fpcNm_E_RD_e: {
            auto* b = reinterpret_cast<e_rd_class*>(a);
            constexpr int kInChase = 1;
            return b->actor_set == kInChase && b->damage_timer <= 1 && one_of(b->cc_sph) ? &b->at_info : nullptr;
        }
        default: return nullptr;
        }
    }
    void feel(Tracked& t, const std::vector<Contact>& landing) {
        auto* a = t.actor;
        const Record* r = record_of(t);
        if (t.schema->kind != 3 || joined != 0 || local.busy || dComIfGp_event_runCheck() || r == nullptr || r->scene || r->held || r->show) return;
        const auto body = colliders(t);
        for (const Contact& c : landing)
            if (c.defending && body[c.collider]->ChkTgShield()) return;
        for (const Contact& c : landing) {
            constexpr uint32_t kTools = AT_TYPE_HOOKSHOT | AT_TYPE_BOOMERANG | AT_TYPE_SHIELD_ATTACK | AT_TYPE_SPINNER;
            if (!c.defending || c.attackerKind != kLink || c.seq == 0 || (c.type & kTools)) continue;
            const dCcU_AtInfo* its = open_to(a, body[c.collider], (c.type & AT_TYPE_MASTER_SWORD) != 0);
            if (its == nullptr) continue;
            static dCcD_Stts status; static dCcD_Sph blade;
            status.mp_actor = link(); status.m_apid = fopAcM_GetID(link());
            blade.mStts = &status; blade.mObjAt.mType = int(c.type); blade.mObjAt.mAtp = c.atp; blade.mObjAt.mSPrm = 1;
            blade.mGObjAt.mSpl = c.special; blade.mGObjAt.mSe = c.sound; blade.mGObjAt.mMtrl = c.material;
            dCcU_AtInfo info = *its;
            info.mpCollider = &blade; info.field_0x18 = 0;
            const int name = fopAcM_GetName(a);
            if (name == fpcNm_B_ZANT_e) info.mpSound = &static_cast<daB_ZANT_c*>(a)->mSound;
            const s16 health = std::exchange(a->health, s16(0x7000));
            const s8 pause = std::exchange(dScnPly_c::nextPauseTimer, s8(0));
            cc_at_check(a, &info);
            const int stop = std::exchange(dScnPly_c::nextPauseTimer, pause);
            a->health = health;
            linkFreeze = std::max(linkFreeze, stop);
            for (const Contact& o : landing) if (o.defending && o.attackerKind == kLink && o.seq != 0) t.felt.emplace_back(o.seq, stop);
            while (t.felt.size() > 24) t.felt.pop_front();
            return;
        }
    }
    // Zant's health runs out once in every area, without that being his end.
    bool heard_before() const {
        return run.actor != nullptr && run.felt >= 0 && run.remoteHit == nullptr &&
            (run.actor->actor->health > 0 || fopAcM_GetName(run.actor->actor) == fpcNm_B_ZANT_e);
    }
    static bool sparked(dCcD_GObjInf* part, const Contact& c) {
        constexpr uint32_t kPlain = AT_TYPE_WOLF_ATTACK | AT_TYPE_WOLF_CUT_TURN | AT_TYPE_10000000 | AT_TYPE_MIDNA_LOCK |
            AT_TYPE_HOOKSHOT | AT_TYPE_SHIELD_ATTACK | AT_TYPE_NORMAL_SWORD;
        if (c.mark == 0 || c.atp == 0 || part->ChkTgNoHitMark() || (c.mark == 4 && part->GetTgHitMark() == 4)) return false;
        if ((c.type & kPlain) && part->GetTgSpl() == dCcG_Tg_Spl_UNK_1) return false;
        return !(c.type == AT_TYPE_HOOKSHOT && part->ChkTgHookShotNoHitMark()) && !(c.type == AT_TYPE_ARROW && part->ChkTgArrowNoHitMark());
    }
    // Many enemies add a spark of their own when they count a hit. For a blow that landed in another game or a while ago
    // that would be a second one.
    bool sparked_before(u16 id, const fopAc_ac_c* a) const {
        if (run.actor == nullptr || a != run.actor->actor || (id != 1 && id != 3 && id != 4 && id != 7)) return false;
        const auto& contacts = run.actor->contacts;
        const auto body = colliders(*run.actor);
        for (size_t i = run.replica ? 0 : contacts.size() - run.late; i < contacts.size(); ++i)
            if (const Contact& c = contacts[i]; c.defending && c.attackerKind != kOther && c.collider < body.size() && sparked(body[c.collider], c)) return true;
        return false;
    }

    void seed(uint64_t key, uint32_t when) {
        uint64_t h = (key ^ (uint64_t(when) * 0x9E3779B97F4A7C15ull)) * 0xBF58476D1CE4E5B9ull;
        h ^= h >> 29;
        cM_initRnd(int(h % 30000) + 1, int((h >> 20) % 30000) + 1, int((h >> 40) % 30000) + 1);
    }
    void unseed() {
        rng ^= rng << 13; rng ^= rng >> 17; rng ^= rng << 5;
        cM_initRnd(int(rng % 30000) + 1, int((rng >> 8) % 30000) + 1, int((rng >> 16) % 30000) + 1);
    }

    static void ease(Tracked& t) {
        if (t.ease.abs() < 1.0f && std::abs(int(t.turn)) < 0x100) { t.ease.set(0.0f, 0.0f, 0.0f); t.turn = 0; return; }
        // Closing the gap faster than it moves would show it going backwards, also under whoever stands on it.
        const float least = t.pace > 2.0f || moving_floor(t.actor, 0) != nullptr ? 1.0f : 5.0f;
        const float left = t.ease.abs(), most = std::max({t.pace * 0.6f, left * 0.05f, least});
        const float keep = left * 0.2f > most ? 1.0f - most / left : 0.8f;
        t.ease = t.ease * keep; t.turn = s16(t.turn * std::min(keep, 0.85f));
        t.actor->current.pos += t.ease; t.actor->old.pos += t.ease;
        t.actor->shape_angle.y = s16(t.actor->shape_angle.y + t.turn);
    }

    // Morpheel's body follows the places his head has been, which each game keeps for itself.
    static void mend_trail(Tracked& t) {
        if (fopAcM_GetName(t.actor) != fpcNm_B_OB_e || t.trail < 0) return;
        auto* b = reinterpret_cast<b_ob_class*>(t.actor);
        constexpr int kLength = 512, kMask = kLength - 1;
        const int now = b->field_0x2320 & kMask, last = (t.trail - 1) & kMask, step = (now - t.trail) & kMask;
        if (step == 0) return;
        if (step < kLength / 2) {
            const cXyz from = b->field_0x2324[last], gap = t.actor->current.pos - from;
            const csXyz turn = b->field_0x3b24[last];
            for (int i = 0; i < step; ++i) {
                const float part = float(i + 1) / float(step + 1);
                const int at = (t.trail + i) & kMask;
                b->field_0x2324[at] = from + gap * part;
                b->field_0x3b24[at].x = s16(turn.x + s16(t.actor->current.angle.x - turn.x) * part);
                b->field_0x3b24[at].y = s16(turn.y + s16(t.actor->current.angle.y - turn.y) * part);
                b->field_0x3b24[at].z = turn.z;
            }
        } else if (t.ease.abs() >= 1.0f) {
            std::rotate(b->field_0x2324, b->field_0x2324 + (kLength - step), b->field_0x2324 + kLength);
            std::rotate(b->field_0x3b24, b->field_0x3b24 + (kLength - step), b->field_0x3b24 + kLength);
        }
        t.trail = now;
    }
    static void untie(Tracked& t) {
        if (t.tied == 0 || fopAcM_GetName(t.actor) != fpcNm_E_FM_e) return;
        auto* fm = reinterpret_cast<e_fm_class*>(t.actor);
        for (int i = 2; i < 4; ++i) if (t.tied & (i == 2 ? kGripLeft : kGripRight)) loosen(fm->mChain[i]);
        t.tied = 0;
    }
    static void loosen(auto& c) { c.field_0x617e = 0; c.field_0x617c = 0; c.field_0x619c = 4; c.field_0x618c = c.pos[c.field_0x61d0 - 1]; c.field_0x6198 = 0.0f; }

    void remember(uint64_t key, Contact& c) {
        c.seq = ++hitSeq; c.when = tick;
        hits.push_back({key, c, tick});
        if (hits.size() > 64) hits.pop_front();
    }
    static uint32_t last_of(const Counted& counted, uint32_t peer) { const auto it = counted.find(peer); return it == counted.end() ? 0 : it->second; }
    static void count(Tracked& t, const Contact& c) { if (c.seq != 0) { auto& last = t.counted[c.attackerPeer]; last = std::max(last, c.seq); } }
    bool owed(const Tracked& t, uint32_t before) const {
        const uint32_t last = last_of(t.counted, localHash);
        return std::ranges::any_of(hits, [&](const Outgoing& h) { return h.key == t.key && h.contact.seq > last && h.contact.seq < before; });
    }
    // The game itself leaves out a blade that only stays on its target, so each touch it reports is a new hit.
    static bool hits_anew(const Contact& c) { return c.defending && c.attackerKind == kLink && !(c.type & AT_TYPE_HOOKSHOT); }
    bool own_hit(Tracked& t, Contact& c) {
        if (c.attackerKind == kOther) return true;
        Swing& s = t.touched[swing_id(c)];
        const uint32_t swing = tick - frozenTicks;
        const bool continued = s.last != 0 && swing - s.last <= 2 && !hits_anew(c);
        s.last = swing;
        if (!c.defending) return true;
        const bool ties = c.attackerKind == kLink && ((c.type & AT_TYPE_HOOKSHOT) || c.view.cut == daPy_py_c::CUT_TYPE_WOLF_JUMP);
        if (!continued) {
            s.sent = false; s.seq = 0;
            if (owed(t, UINT32_MAX) && ties) return true;
            remember(t.key, c); s.seq = c.seq;
        } else if (!s.sent || s.seq == 0) return true;
        else if (s.seq <= last_of(t.counted, localHash)) return ties;
        if (owed(t, s.seq)) { s.sent = true; return ties; }
        c.seq = s.seq; s.sent = false;
        count(t, c);
        return true;
    }
    void queue_owed(Tracked& t) {
        for (const Outgoing& h : hits) if (h.key == t.key) queue_hit(t, h.contact);
    }
    static bool queue_hit(Tracked& t, const Contact& c) {
        if (c.seq <= last_of(t.counted, c.attackerPeer) ||
            std::ranges::any_of(t.incoming, [&](const Contact& q) { return q.attackerPeer == c.attackerPeer && q.seq >= c.seq; })) return true;
        if (t.incoming.size() >= 32) return false;
        t.incoming.push_back(c);
        return true;
    }

    static uint32_t swing_id(const Contact& c) {
        return uint32_t(c.collider) << 17 | uint32_t(c.defending) << 16 | uint16_t(c.attackerName);
    }

    void take(Tracked& t) {
        if (t.owner != localId && !t.owner.empty() && gives_soul(t.actor)) return;
        const auto pair = mates(t);
        if (in_pack(t) && std::ranges::any_of(pair, [&](const Tracked* m) { return m->owner != localId && !m->owner.empty() && gives_soul(m->actor); })) return;
        take_one(t);
        for (Tracked* m : pair) take_one(*m);
    }
    // Dangoro's and Zant's platforms tilt under them, so they run on the same screen as the boss.
    const Tracked* boss_on(const Tracked& t) const {
        const int name = fopAcM_GetName(t.actor);
        const int boss = name == fpcNm_OBJ_MSIMA_e ? fpcNm_E_GOB_e : name == fpcNm_B_ZANTS_e ? fpcNm_B_ZANT_e : -1;
        if (boss < 0) return nullptr;
        for (const auto& [ptr, o] : tracked)
            if (fopAcM_GetName(o.actor) == boss && o.schema != nullptr && !o.owner.empty() && !separate(o)) return &o;
        return nullptr;
    }
    static bool splits_off(int name, uint32_t params) { return name == fpcNm_E_PO_e && (params & 0xFF) >= 4 && (params & 0xFF) <= 6; }
    static bool in_pack(const Tracked& t) {
        const uint32_t params = t.born.base.parameters;
        return t.schema != nullptr && fopAcM_GetName(t.actor) == fpcNm_E_PO_e && ((params & 0xFF) == 3 || splits_off(fpcNm_E_PO_e, params));
    }
    static bool heads_pack(const Tracked& t) { return in_pack(t) && big_poe(t.actor)->mArg0 == 3; }
    const Tracked* pack_head(const Tracked& t) const {
        for (const auto& [ptr, o] : tracked) if (&o != &t && !o.destroyed && o.born.room_no == t.born.room_no && heads_pack(o)) return &o;
        return nullptr;
    }
    static bool pack_scene() {
        const auto* p = dComIfGp_event_runCheck() ? big_poe(dComIfGp_event_getPt1()) : nullptr;
        return p != nullptr && p->mArg0 >= 3 && p->mArg0 <= 6;
    }
    // Whoever runs the group knows how many there are, so one that nobody else has does not belong.
    bool stray(Tracked& t) {
        if (!in_pack(t) || t.destroyed || t.owner == localId || dComIfGp_event_runCheck() || (!t.owner.empty() && t.silent <= 45) ||
            std::ranges::none_of(tracked, [&](const auto& e) {
                const Tracked& o = e.second;
                return &o != &t && in_pack(o) && o.born.room_no == t.born.room_no && o.owner != localId && peers.contains(o.owner) && o.silent < 5; })) { t.stray = 0; return false; }
        if (++t.stray == 45) fopAcM_delete(t.actor);
        return true;
    }
    std::vector<Tracked*> mates(const Tracked& t) {
        std::vector<Tracked*> r;
        if (in_pack(t)) {
            for (auto& [ptr, o] : tracked) if (&o != &t && !o.destroyed && in_pack(o) && o.born.room_no == t.born.room_no) r.push_back(&o);
            return r;
        }
        if (t.schema->kind == 3) {
            for (auto& [ptr, o] : tracked) if (&o != &t && o.schema != nullptr && o.schema->kind == 3) r.push_back(&o);
            return r;
        }
        if (on_bird(t)) {
            for (auto& [ptr, o] : tracked) if (&o != &t && on_bird(o)) r.push_back(&o);
            return r;
        }
        const int name = fopAcM_GetName(t.actor);
        if (name != fpcNm_E_WB_e && name != fpcNm_E_RD_e) return r;
        const uint32_t boar = name == fpcNm_E_WB_e ? t.pid : mount_of(t.actor);
        if (boar == uint32_t(fpcM_ERROR_PROCESS_ID_e)) return r;
        for (auto& [ptr, o] : tracked)
            if (&o != &t && o.schema != nullptr && (o.pid == boar || mount_of(o.actor) == boar)) r.push_back(&o);
        return r;
    }
    static uint32_t mount_of(fopAc_ac_c* a) {
        if (fopAcM_GetName(a) != fpcNm_E_RD_e) return uint32_t(fpcM_ERROR_PROCESS_ID_e);
        const auto* rd = reinterpret_cast<e_rd_class*>(a);
        return rd->boar_stand != 0 && rd->action >= 12 && rd->action <= 14 ? uint32_t(rd->boar_id) : uint32_t(fpcM_ERROR_PROCESS_ID_e);
    }
    bool ridden_by_owner(const Tracked& t) const {
        const auto p = peers.find(t.owner);
        return p != peers.end() && p->second.reins.boar == t.key;
    }
    static size_t place(int room) { return room >= 0 && room < 64 ? room : 64; }
    static bool has_room(const Peer& p, int room) { return room < 0 || room > 63 || (p.rooms >> room & 1); }
    int claim_delay(const Tracked& t) const {
        const size_t at = place(t.room);
        return !t.known && std::ranges::any_of(peers, [&](const auto& e) {
            return in_scope(e.second) && e.second.entered[at] != 0 && e.second.entered[at] <= entered[at]; }) ? 90 : kClaimDelay;
    }
    bool steered(const Tracked& t) const {
        const auto p = peers.find(t.owner);
        return p != peers.end() && in_scope(p->second) && p->second.view.rod == t.key;
    }
    static fopAc_ac_c* rod_target() { return link() != nullptr ? link()->getCopyRodControllActor() : nullptr; }
    void steer(Tracked& t) {
        if (rod_target() != t.actor || t.owner == localId || t.owner.empty()) return;
        if (steered(t)) static_cast<daCrod_c*>(link()->getCopyRodActor())->offControll();
        else take(t);
    }
    static bool is_statue(const fopAc_ac_c* a) {
        const int name = fopAcM_GetName(const_cast<fopAc_ac_c*>(a));
        return name == fpcNm_CSTATUE_e || name == fpcNm_CSTAF_e;
    }
    // Its own code follows this machine's rod, so a copy is only put where its owner has it.
    static void show_statue(fopAc_ac_c* a) {
        if (fopAcM_GetName(a) == fpcNm_CSTATUE_e) {
            auto* s = static_cast<daCstatue_c*>(a);
            s->setMatrix(); s->mStts.Move();
            if (s->mType == daCstatueType_Normal2) return;
            s->mCyl1.OffAtSetBit(); s->mCyl1.MoveCAt(s->current.pos);
            dComIfG_Ccsp()->Set(&s->mCyl1);
            return;
        }
        auto* s = static_cast<daCstaF_c*>(a);
        if (dComIfGs_isEventBit(0x2540)) s->mp_coverModel = nullptr;
        s->setMatrix(); s->m_cc_stts.Move(); s->m_cc_cyl.MoveCAt(s->current.pos);
        dComIfG_Ccsp()->Set(&s->m_cc_cyl);
        MTXCopy(s->mp_model->getAnmMtx(0), s->mBgMtx);
        if (s->mpBgW != nullptr) s->mpBgW->Move();
        s->m_isPlayerRide = false;
    }
    static bool rammed(const fopAc_ac_c* a) {
        auto* l = link();
        if (l == nullptr || l->current.pos.absXZ(a->current.pos) > 300.0f) return false;
        return l->checkFrontRollCrash() || static_cast<daPy_py_c*>(l)->checkWolfAttackReverse() ||
            (fopAcM_GetName(const_cast<fopAc_ac_c*>(a)) == fpcNm_Obj_Pillar_e && (l->checkFrontRoll() || l->checkWolfDash()));
    }
    static bool chest_is(const fopAc_ac_c* a, int action) {
        return fopAcM_GetName(const_cast<fopAc_ac_c*>(a)) == fpcNm_TBOX2_e && static_cast<const daTbox2_c*>(a)->mAction == action;
    }
    bool newcomer(const Tracked& t) const { return t.owner.empty() && claim_delay(t) > kClaimDelay && t.waiting <= claim_delay(t); }
    struct Carrier { const std::string* who{}; const Carry* what{}; };
    // The body on this screen runs on another clock than the actors, so what is drawn in its hands goes by the pose it shows.
    static const Blob* shown_blob(const std::string& id, const Peer& p) {
        if (const uint32_t pose = dusk::multiplayer::remote_link_sequence(id); pose != 0)
            for (auto b = p.blobs.rbegin(); b != p.blobs.rend(); ++b) if (b->second.pose <= pose) return &b->second;
        const auto b = p.blobs.find(p.play);
        return b != p.blobs.end() ? &b->second : nullptr;
    }
    Footing capture_footing() const {
        Footing f{};
        auto* l = link();
        if (!active || l == nullptr) return f;
        const bool boots = l->checkMagneBootsOn();
        if (!boots && !l->mLinkAcch.ChkGroundHit()) return f;
        const cBgS_PolyInfo& ground = boots ? static_cast<const cBgS_PolyInfo&>(l->mMagneLineChk) : l->mLinkAcch.m_gnd;
        if (!dComIfG_Bgsp().ChkPolySafe(ground) || !dComIfG_Bgsp().ChkMoveBG(ground)) return f;
        const auto it = tracked.find(dComIfG_Bgsp().GetActorPointer(ground));
        if (it == tracked.end() || it->second.schema == nullptr) return f;
        const auto* under = dComIfG_Bgsp().m_chk_element[ground.GetBgIndex()].m_bgw_base_ptr;
        for (uint32_t part = 0; dBgW* floor = moving_floor(it->second.actor, part); ++part) {
            if (floor != under) continue;
            f.floor = it->second.key; f.part = part;
            std::memcpy(f.at, floor->GetBaseMtxP(), sizeof(f.at));
            break;
        }
        return f;
    }
    Carrier carrier(const Tracked& t, bool drawn = false) const {
        const auto* bomb = game::remote_bomb(t.pid);
        if (bomb == nullptr && (t.schema == nullptr || fopAcM_GetName(t.actor) == fpcNm_NBOMB_e || separate(t))) return {};
        for (const auto& [id, p] : peers) {
            if (!in_scope(p) || (bomb != nullptr && bomb->first != id)) continue;
            const auto blob = p.blobs.find(p.play);
            const Blob* now = drawn ? shown_blob(id, p) : blob != p.blobs.end() ? &blob->second : nullptr;
            const Carry& c = now != nullptr ? now->carry : p.carry;
            if (c.key != 0 && (bomb != nullptr ? c.bomb && uint32_t(c.key) == uint32_t(bomb->second) : !c.bomb && c.key == t.key)) return {&id, &c};
        }
        return {};
    }
    Carry capture_carry() const {
        Carry c{};
        auto* a = grabbed(); auto* l = link();
        const auto it = tracked.find(a);
        if (it == tracked.end()) return c;
        c.bomb = fopAcM_GetName(a) == fpcNm_NBOMB_e;
        J3DModel* m = model_of(a);
        if (m == nullptr || separate(it->second) || (!c.bomb && it->second.schema == nullptr)) return {};
        const bool lifting = l->mProcID == daAlink_c::PROC_GRAB_READY || l->mProcID == daAlink_c::PROC_GRAB_MISS || l->mProcID == daAlink_c::PROC_PICK_UP ||
            (l->mProcID == daAlink_c::PROC_WOLF_GRAB_UP && l->mProcVar3.field_0x300e == 0);
        const bool side = l->checkGrabSideThrowAnime() || (l->checkGrabAnimeSide() && l->field_0x33e8 > 0.5f);
        c.hold = lifting ? kRoot : l->checkWolf() ? kMouth : side ? kSide : kHands;
        Mtx frame, inverse, at;
        if (!hold_frame(l->mpLinkModel, l->current.pos, l->shape_angle.y, c.hold, frame) || MTXInverse(frame, inverse) == 0) return {};
        MTXConcat(inverse, m->getBaseTRMtx(), at);
        std::memcpy(c.at, at, sizeof(c.at));
        c.key = c.bomb ? fopAcM_GetID(a) : it->second.key;
        c.frame = l->mUnderFrameCtrl[0].getFrame(); c.rate = l->mUnderFrameCtrl[0].getRate();
        return c;
    }
    void hush(Tracked& t) {
        const bool held = carrier(t).what != nullptr;
        if (held) t.carried = true; else if (!fopAcM_checkCarryNow(t.actor)) t.carried = false;
        if (!held || t.owner == localId) return;
        Writer w;
        w.put(t.actor->attention_info.flags); t.actor->attention_info.flags &= ~fopAc_AttnFlag_CARRY_e;
        for (auto* c : colliders(t)) {
            w.put(c->mObjAt.mSPrm); w.put(c->mObjTg.mSPrm); w.put(c->mObjCo.mSPrm);
            c->OffAtSetBit(); c->OffTgSetBit(); c->OffCoSetBit();
        }
        t.hushed = std::move(w.bytes);
    }
    void unhush(Tracked& t) {
        if (t.hushed.empty()) return;
        Reader r{t.hushed};
        t.actor->attention_info.flags = r.get<decltype(t.actor->attention_info.flags)>();
        for (auto* c : colliders(t)) {
            c->mObjAt.mSPrm = r.get<decltype(c->mObjAt.mSPrm)>(); c->mObjTg.mSPrm = r.get<decltype(c->mObjTg.mSPrm)>();
            c->mObjCo.mSPrm = r.get<decltype(c->mObjCo.mSPrm)>();
        }
        t.hushed.clear();
    }
    void drop_lost(Tracked& t) {
        if (!t.carried || t.actor == grabbed() || (any_peer() && !t.owner.empty() && t.owner != localId) || carrier(t).what != nullptr) return;
        t.carried = false; fopAcM_cancelCarryNow(t.actor);
    }
    void draw(fopAc_ac_c* a) {
        const auto it = tracked.find(a);
        if (!active || it == tracked.end()) return;
        Tracked& t = it->second;
        Hand& h = t.hand;
        h.follows = h.moved = false;
        if (a == grabbed()) { h = {}; return; }
        const Carrier c = t.owner == localId ? Carrier{} : carrier(t, true);
        if (c.what == nullptr && !h.on && h.fade <= 0.0f) return;
        J3DModel* m = model_of(a);
        if (m == nullptr) { h = {}; return; }
        const bool bomb = game::remote_bomb(t.pid) != nullptr;
        const MtxP base = m->getBaseTRMtx();
        Mtx inverse, to, by;
        if (std::memcmp(base, h.at, sizeof(h.at)) != 0) {
            if (MTXInverse(base, inverse) == 0) { h = {}; return; }
            MTXCopy(base, h.base);
            mDoMtx_multVec(inverse, &a->current.pos, &h.local);
        }
        if (c.what != nullptr) {
            Mtx frame, at;
            cXyz root; s16 yaw = 0; bool wolf = false;
            J3DModel* body = dusk::multiplayer::remote_link_body(*c.who, &root, &yaw, &wolf);
            if (body == nullptr || (c.what->hold != kRoot && wolf != (c.what->hold == kMouth)) || !hold_frame(body, root, yaw, c.what->hold, frame)) { h = {}; return; }
            std::memcpy(at, c.what->at, sizeof(at));
            MTXConcat(frame, at, to);
            h.on = h.follows = true; h.fade = 0.0f;
        } else if (h.on && !bomb && t.owner != localId && carrier(t).what != nullptr) {
            MTXCopy(h.at, to);
        } else {
            const cXyz real(h.base[0][3], h.base[1][3], h.base[2][3]);
            if (h.on) {
                h.on = false; h.when = tick - 1; h.fade = 1.0f;
                h.gap = cXyz(h.at[0][3], h.at[1][3], h.at[2][3]) - real;
                if (h.gap.abs() > kEaseLimit || MTXInverse(h.base, inverse) == 0) { h = {}; return; }
                MTXConcat(h.at, inverse, by); C_QUATMtx(&h.turn, by);
            }
            if (h.when != tick) { h.when = tick; h.fade *= 0.7f; }
            if (h.fade < 0.03f) h.fade = 0.0f;
            const Quaternion none{0.0f, 0.0f, 0.0f, 1.0f};
            Quaternion turn;
            Mtx rotate;
            mDoMtx_quatSlerp(&none, &h.turn, &turn, h.fade); MTXQuat(rotate, &turn);
            mDoMtx_stack_c::transS(real + h.gap * h.fade); mDoMtx_stack_c::concat(rotate);
            mDoMtx_stack_c::transM(-real.x, -real.y, -real.z); mDoMtx_stack_c::concat(h.base);
            MTXCopy(mDoMtx_stack_c::get(), to);
        }
        if (MTXInverse(base, inverse) == 0) { h = {}; return; }
        MTXConcat(to, inverse, by);
        if (fopAcM_GetName(a) == fpcNm_OBJ_KANBAN2_e) {
            for (J3DModel* part : static_cast<daObj_Kanban2_c*>(a)->mpPartModel) if (part != nullptr && part != m) shift(part, by);
        }
        shift(m, by);
        MTXCopy(base, h.at);
        h.own = a->current.pos; h.moved = !bomb;
        mDoMtx_multVec(to, &h.local, &a->current.pos);
        if (bomb) t.stood = a->current.pos;
    }
    void drawn(fopAc_ac_c* a) {
        const auto it = tracked.find(a);
        if (it != tracked.end() && std::exchange(it->second.hand.moved, false)) a->current.pos = it->second.hand.own;
    }
    void take_one(Tracked& t) {
        if (const Tracked* boss = boss_on(t); boss != nullptr && boss->owner != localId) return;
        if (t.owner == localId || localId.empty() || separate(t) || newcomer(t) || steered(t) || carrier(t).what != nullptr) return;
        t.owner = localId; ++t.epoch; t.waiting = t.nearer = 0; t.incoming.clear(); t.changed = tick; t.fresh = false;
    }
    static daObjPDoor_c* push_door(fopAc_ac_c* a) { return fopAcM_GetName(a) == fpcNm_Obj_PushDoor_e ? static_cast<daObjPDoor_c*>(a) : nullptr; }
    bool door_busy(const Tracked& t) const {
        auto* d = push_door(t.actor);
        const auto p = peers.find(t.owner);
        return d != nullptr && p != peers.end() && in_scope(p->second) && (t.pushed || t.ahead || d->mMode == daObjPDoor_c::MODE_ROTATE);
    }
    void door_ran(Tracked& t) {
        auto* d = push_door(t.actor);
        auto* l = link();
        t.pushed = d->field_0x5b6[0] != 0 || d->field_0x5b6[1] != 0;
        if (run.replica) {
            if (run.keeps) l->onPushPullKeep(); else l->offPushPullKeep();
            cXyz at;
            mDoMtx_stack_c::YrotS(-d->shape_angle.y);
            const cXyz gap = l->current.pos - d->current.pos;
            mDoMtx_stack_c::multVec(&gap, &at);
            if (l->checkWolf() && d->mDoorDirection == (at.z > 0.0f ? 1 : -1)) d->mpBgW->OffPushPullOk(); else d->mpBgW->OnPushPullOk();
        }
        if (d->mMode != daObjPDoor_c::MODE_WAIT) return;
        const int room = fopAcM_GetRoomNo(d);
        const auto tell = [&](int flag, bool on) {
            if (flag == 0xFF || (dComIfGs_isSwitch(flag, room) != 0) == on) return;
            if (on) dComIfGs_onSwitch(flag, room); else dComIfGs_offSwitch(flag, room);
        };
        tell(d->getSwbit(), d->mDoorDirection == 1); tell(d->getSwbit2(), d->mDoorDirection == -1);
    }
    void hold_doors() {
        const auto it = keyByPid.find(turning);
        const auto door = it != keyByPid.end() ? byKey.find(it->second) : byKey.end();
        Tracked* mine = door != byKey.end() ? &tracked.at(door->second) : nullptr;
        if (turning != 0 && (mine == nullptr || mine->owner != localId || push_door(mine->actor)->mMode != daObjPDoor_c::MODE_ROTATE)) {
            if (auto* l = link()) l->offPushPullKeep();
            turning = 0;
        }
        if (auto* l = link(); turning == 0 && l != nullptr && l->checkNoResetFlg0(daPy_py_c::FLG0_PUSH_PULL_KEEP))
            for (const auto& [ptr, t] : tracked)
                if (auto* d = push_door(t.actor); d != nullptr && t.owner == localId && d->mMode == daObjPDoor_c::MODE_ROTATE) { turning = t.pid; break; }
    }
    bool touch(const fopAc_ac_c* a) {
        const auto it = tracked.find(a);
        if (it == tracked.end() || it->second.schema == nullptr || (it->second.schema->kind != 2 && it->second.schema->kind != 4)) return true;
        if (door_busy(it->second)) return true;
        take(it->second);
        return !newcomer(it->second);
    }

    static bool lunging(const fopAc_ac_c* a, int phase) {
        if (fopAcM_GetName(const_cast<fopAc_ac_c*>(a)) != fpcNm_B_OH_e) return false;
        const auto* oh = reinterpret_cast<const b_oh_class*>(a);
        return oh->mActionPhase == phase && oh->mAction == OH_ACTION_ATTACK;
    }
    bool being_swallowed() {
        if (swallowed == 0) return false;
        const auto* b = reinterpret_cast<const b_ob_class*>(fopAcM_SearchByName(fpcNm_B_OB_e));
        if (b == nullptr || b->mDemoAction == 0 || tick - swallowed > 900) swallowed = 0;
        return swallowed != 0;
    }
    static bool carried_off() {
        const auto* a = dComIfGp_event_runCheck() ? static_cast<const fopAc_ac_c*>(dComIfGp_event_getPt1()) : nullptr;
        return a != nullptr && fopAcM_GetName(const_cast<fopAc_ac_c*>(a)) == fpcNm_E_RDY_e && swallowing(a);
    }
    static bool locks_blades(const fopAc_ac_c* a) {
        const int cam = static_cast<const b_gnd_class*>(a)->mDemoCamMode;
        return cam >= 50 && cam < 60;
    }
    static void settle_cape(const b_gnd_class* g) {
        auto* cape = static_cast<mant_class*>(fopAcM_SearchByID(g->mMantChildID));
        if (cape != nullptr && !g->mDrawHorse && cape->field_0x3969 == 0) cape->field_0x3969 = 1;
    }
    void lone_scene(fopAc_ac_c* a) {
        const int name = fopAcM_GetName(a);
        if (name == fpcNm_B_GND_e) {
            auto* g = static_cast<b_gnd_class*>(a);
            if (!locks_blades(a) || g->mDemoCamMode == 50 || (dComIfGp_event_runCheck() && dComIfGp_event_getPt1() == a)) return;
            constexpr int kWait = 10;
            g->mDemoCamMode = 0; g->mActionMode = kWait; g->mMoveMode = 0;
        } else if (name == fpcNm_B_DS_e) {
            auto* d = static_cast<daB_DS_c*>(a);
            if (d->arg0 == daB_DS_c::TYPE_BATTLE_2 && d->mAction == daB_DS_c::ACT_B2_OPENING_DEMO && d->mMode == 2 && !d->mIsDemo &&
                link()->current.pos.y < -745.0f) d->mMode = 5;
        } else if (swallowing(a) && fopAcM_GetName(a) == fpcNm_E_RDY_e && !carried_off()) {
            auto* rider = reinterpret_cast<e_rdy_class*>(a);
            auto* bird = static_cast<e_yc_class*>(fopAcM_SearchByName(fpcNm_E_YC_e));
            if (bird == nullptr || (rider->mDemoMode == 1 && link()->current.pos.absXZ(bird->current.pos) < 400.0f)) return;
            rider->mDemoMode = 0;
            if (bird->mAction == e_yc_class::ACT_ATTACK) { bird->mAction = e_yc_class::ACT_HOVERING; bird->mMode = 0; }
        }
    }
    static bool reaches(const fopAc_ac_c* a, const LinkView& v) {
        const cXyz at = xyz(v.position);
        switch (fopAcM_GetName(const_cast<fopAc_ac_c*>(a))) {
        case fpcNm_E_GOB_e: {
            const auto* g = static_cast<const e_gob_class*>(a);
            return g->mAction == 1 && g->mMode == 1 && !(v.status0 & 0x100);
        }
        case fpcNm_E_TH_e: {
            const auto* th = static_cast<const e_th_class*>(a);
            if (dComIfGs_isOneZoneSwitch(1, -1) && !dComIfGs_isOneZoneSwitch(2, -1) && at.y > 500.0f) return true;
            return th->mAction == 22 && th->mMode == 1 && at.z < -1200.0f && !v.wolf && !(v.status1 & 0x2010000);
        }
        case fpcNm_B_GG_e: {
            const auto* g = static_cast<const daB_GG_c*>(a);
            return g->mAction == 3 && g->mSubAction == 0 && g->mCamMode == 0 && at.y < 1000.0f;
        }
        case fpcNm_E_PZ_e: {
            const auto* z = static_cast<const daE_PZ_c*>(a);
            return z->mActionMode == daE_PZ_c::ACTION_OPENING_DEMO_e && (z->mMoveMode == 0 || z->mMoveMode == 100) && at.z <= -1500.0f;
        }
        case fpcNm_E_PM_e: {
            const auto* s = static_cast<const daE_PM_c*>(a);
            if (s->mAction != 0) return false;
            const float gap = at.absXZ(a->current.pos);
            return s->mStage == 0 ? s->mMode == 0 && s->mSecondEncounter && gap < 800.0f : s->mMode == 3 && gap < 1000.0f;
        }
        case fpcNm_B_OB_e: {
            const auto* b = reinterpret_cast<const b_ob_class*>(a);
            return b->mAction == OB_ACTION_CORE_START && b->mMode == 1 && at.abs(a->current.pos) < 1600.0f;
        }
        case fpcNm_E_RDB_e: {
            const auto* b = reinterpret_cast<const e_rdb_class*>(a);
            return b->mAction == 0 && b->mMode == 11 && at.absXZ(a->current.pos) < 500.0f;
        }
        case fpcNm_L7ODR_e:
            return !dComIfGp_event_runCheck() && at.y == 0.0f && at.x > -890.0f && at.x < -690.0f && at.z > 3000.0f && at.z < 3200.0f && !(v.status0 & 0x300);
        default: return false;
        }
    }
    void lend_link(Tracked& t) {
        auto* a = t.actor;
        const bool own = dComIfGp_event_runCheck() && dComIfGp_event_getPt1() == a;
        const int room = room_of(a);
        if (!is_fight(t) || (dComIfGp_event_runCheck() && !own) || shown_elsewhere(room)) return;
        const LinkView mine = capture_link();
        if (reaches(a, mine)) return;
        for (const auto& [id, p] : peers) {
            if (!in_scope(p) || (p.view.busy && !own) || p.view.room != room || !reaches(a, p.view)) continue;
            run.saved = mine; run.viewed = run.lent = true;
            apply_link(p.view); run.at = link()->current.pos;
            return;
        }
    }
    static bool swallowing(const fopAc_ac_c* a) {
        const int name = fopAcM_GetName(const_cast<fopAc_ac_c*>(a));
        if (name == fpcNm_B_GND_e) return locks_blades(a);
        if (name == fpcNm_E_YC_e) a = fopAcM_SearchByID(static_cast<const e_yc_class*>(a)->mRiderID);
        if (name == fpcNm_E_YC_e || name == fpcNm_E_RDY_e) {
            const auto* rider = reinterpret_cast<const e_rdy_class*>(a);
            return rider != nullptr && rider->field_0x5b8 == 12 && rider->mDemoMode >= 1 && rider->mDemoMode <= 4;
        }
        if (name != fpcNm_B_OB_e && name != fpcNm_B_OH_e) return false;
        const auto* b = reinterpret_cast<const b_ob_class*>(name == fpcNm_B_OB_e ? a : fopAcM_SearchByName(fpcNm_B_OB_e));
        if (b == nullptr) return false;
        const int d = b->mDemoAction;
        return (d >= 1 && d <= 4) || d == 10 || d == 11 || (d >= 50 && d <= 52);
    }
    bool leads(const Tracked& t) const {
        const auto size = [](const Tracked& o) {
            const int name = fopAcM_GetName(o.actor);
            return name == fpcNm_E_RDB_e ? UINT32_MAX : name == fpcNm_E_RD_e ? 0u : uint32_t(o.schema->packedSize); };
        return std::ranges::none_of(tracked, [&](const auto& e) {
            const Tracked& o = e.second;
            return &o != &t && o.schema != nullptr && o.schema->kind == 3 && o.schema != t.schema && size(o) > size(t);
        });
    }
    // A clawshot moves the boss it caught, so whoever landed it runs him while it holds. The bomb a boomerang takes
    // from Ook flies along with it, so it has to be made in the game of whoever threw it.
    void catch_boss(Tracked& t) {
        auto* l = link();
        if (t.schema->kind != 3 || t.owner == localId || t.owner.empty() || local.busy || l == nullptr) return;
        const bool rider = t.schema == &bombRider;
        if (!rider && (l->mHookTargetAcKeep.getActor() != t.actor ||
            !fopAcM_CheckStatus(t.actor, fopAcStts_UNK_0x200000_e | fopAcStts_UNK_0x80000_e))) return;
        if (const Record* r = record_of(t); r != nullptr && (r->scene || (r->held && fopAcM_GetName(t.actor) != fpcNm_B_OB_e))) return;
        if (const auto p = peers.find(t.owner); p != peers.end() && (p->second.view.grip & kGripHook)) return;
        std::vector<Contact> peek;
        take_contacts(t, false, peek);
        if (std::ranges::any_of(peek, [&](const Contact& c) {
                return c.defending && (rider ? c.attackerName == fpcNm_BOOMERANG_e : c.attackerKind == kLink && (c.type & AT_TYPE_HOOKSHOT)); })) {
            take(t);
            if (t.owner == localId && fopAcM_GetName(t.actor) == fpcNm_B_OB_e) end_swallow(t.actor);
        }
    }
    // The player inside him finishes that scene in their own game.
    static void end_swallow(fopAc_ac_c* a) {
        if (!swallowing(a)) return;
        auto* b = reinterpret_cast<b_ob_class*>(a);
        if (b->mCoreBattleMode != 0) {
            constexpr int kWait = 0x1E;
            b->mCoreAnm = kWait; b->mCoreAnmMode = J3DFrameCtrl::EMode_LOOP;
            for (const u32 id : b->mTentacleActorIDs) {
                auto* oh = reinterpret_cast<b_oh_class*>(fopAcM_SearchByID(id));
                if (oh == nullptr || (oh->mAction != OH_ACTION_CAUGHT && !lunging(fopAcM_SearchByID(id), 3))) continue;
                oh->mAction = OH_ACTION_WAIT; oh->mActionPhase = 0; oh->field_0xc98 = oh->field_0xca2 = 0;
            }
        } else { b->mAction = OB_ACTION_FISH_NORMAL; b->mMode = 0; }
        b->mDemoAction = 0; b->field_0x4794 = 180;
    }
    void cling(Tracked& t) {
        if (t.owner == localId || t.owner.empty() || local.busy || t.schema->kind == 3 || !clings(t.actor)) return;
        const auto p = peers.find(t.owner);
        const auto heavy = [](const LinkView& v) { return (v.flags & daPy_py_c::FLG0_EQUIP_HVY_BOOTS) != 0; };
        if (p == peers.end() || !hangs_near(p->second.view, t.actor) || (heavy(local) && !heavy(p->second.view))) take(t);
    }
    // The hold in an actor's status is this Link's own; another player's only counts while the actor runs.
    template <class Ids> static bool load(const Schema& s, fopAc_ac_c* a, const State& state, Ids&& ids) {
        const bool ours = fopAcM_checkHookCarryNow(a) != 0;
        restore(s, a, state, std::forward<Ids>(ids));
        const bool theirs = fopAcM_checkHookCarryNow(a) != 0;
        if (s.kind != 3) { if (ours) fopAcM_setHookCarryNow(a); else fopAcM_cancelHookCarryNow(a); }
        return theirs;
    }
    static void offer_bird(fopAc_ac_c* a) {
        auto* l = link();
        auto* bird = static_cast<daE_PH_c*>(a);
        if (l == nullptr || bird->mAction > 2 || (bird->mAction == 2 && bird->field_0x5b2 == 0)) return;
        const bool aims = dComIfGp_checkPlayerStatus0(0, 0x4000) != 0, ours = clings(a) || (l->mHookTargetAcKeep.getActor() == a && fopAcM_checkHookCarryNow(a));
        if (aims) bird->mCcSph.OffTgShield(); else bird->mCcSph.OnTgShield();
        if (aims && !ours) bird->mCcSph.OnTgSetBit();
        const float far = l->current.pos.abs(a->current.pos);
        bool free = !ours && !l->checkDragonHangRide() && !(dComIfGp_checkPlayerStatus1(0, 0x10000) && far < 1000.0f);
        if (free && bird->mAction == 1) {
            cXyz from(a->current.pos.x, a->current.pos.y + 100.0f, a->current.pos.z), to(l->current.pos.x, l->current.pos.y + 100.0f, l->current.pos.z);
            dBgS_LinChk wall; wall.Set(&from, &to, a);
            free = far <= 2000.0f && !dComIfG_Bgsp().LineCross(&wall);
        }
        a->attention_info.flags = free ? u32(fopAc_AttnFlag_BATTLE_e) : 0;
        a->attention_info.distances[fopAc_attn_BATTLE_e] = !free ? 0 : std::strcmp(dComIfGp_getStartStageName(), "D_MN07A") == 0 ? 0x52 : 0x53;
    }
    void offer_opening(fopAc_ac_c* a) const {
        auto* l = link();
        if (l == nullptr) return;
        const auto shield = [](auto& body, bool on) { if (on) body.OnTgShield(); else body.OffTgShield(); };
        auto& flags = a->attention_info.flags;
        const int side = std::abs(int(s16(fopAcM_searchPlayerAngleY(a) - a->shape_angle.y)));
        switch (fopAcM_GetName(a)) {
        case fpcNm_B_DR_e: {
            auto* d = static_cast<daB_DR_c*>(a);
            constexpr int kBreathFromBehind = 6;
            if (d->mActionMode != kBreathFromBehind || d->mMoveMode != 100) return;
            const bool behind = side >= 0x5000 && d->mTargetHeight - 300.0f < l->current.pos.y;
            if (behind) { d->mWeekCc.OnTgSetBit(); flags |= fopAc_AttnFlag_BATTLE_e; }
            else { d->mWeekCc.OffTgSetBit(); flags &= ~fopAc_AttnFlag_BATTLE_e; }
            return;
        }
        case fpcNm_B_TN_e: static_cast<daB_TN_c*>(a)->setBodyShield(); return;
        case fpcNm_B_ZANTM_e: {
            auto* m = static_cast<daB_ZANTM_c*>(a);
            if (!l->checkMasterSwordEquip()) m->mTgCollider.OffTgSetBit();
            return;
        }
        case fpcNm_B_GG_e: {
            auto* g = static_cast<daB_GG_c*>(a);
            constexpr int kFly = 0, kStop = 4, kAttack = 2;
            bool open = false;
            if (g->mAction == kFly) {
                const int facing = std::abs(int(s16(fopAcM_toPlayerShapeAngleY(a) + 0x8000)));
                open = l->current.pos.abs(a->current.pos) < 3000.0f && (g->field_0x5b0 == 0 || g->mSubAction != kAttack || facing < 0x3000);
            } else if (g->mAction == kStop) open = !fopAcM_otherBgCheck(a, l);
            else return;
            flags = open ? u32(fopAc_AttnFlag_BATTLE_e) : 0;
            return;
        }
        case fpcNm_E_VT_e: {
            auto* v = static_cast<daE_VA_c*>(a);
            if (v->mAction == daE_VA_c::ACTION_DEMO_OP_WAIT_e) for (auto& rope : v->mLineSphs) shield(rope, l->checkWolf());
            return;
        }
        case fpcNm_E_YMB_e: {
            auto* y = static_cast<daE_YMB_c*>(a);
            const bool open = (y->field_0x712 != 0 && l->mCutType == daPy_py_c::CUT_TYPE_WOLF_JUMP) || (glimpse.actor == y ? glimpse.body : y->field_0x6d8) <= 0.0f;
            shield(y->field_0x82c[0], !open); shield(y->field_0x82c[1], !open); shield(y->field_0xa9c, !open);
            return;
        }
        case fpcNm_E_WB_e: {
            const auto* boar = reinterpret_cast<const e_wb_class*>(a);
            const char* at = dComIfGp_getStartStageName();
            if (boar->action != ACT_WAIT || (boar->status_flag & 3) != 0 ||
                (std::strcmp(at, "F_SP118") != 0 && std::strcmp(at, "F_SP124") != 0 && std::strcmp(at, "D_MN09") != 0)) return;
            const int turn = std::abs(int(s16(cLib_targetAngleY(&a->attention_info.position, &l->current.pos) - a->shape_angle.y)));
            if (turn < 0x6000 && turn > 0x3000) flags |= fopAc_AttnFlag_ETC_e; else flags &= ~fopAc_AttnFlag_ETC_e;
            return;
        }
        case fpcNm_Obj_HBarrel_e:
            shield(static_cast<daObjHBarrel_c*>(a)->mCyl, dComIfGp_checkPlayerStatus0(0, 0x1000) == 0);
            return;
        default: return;
        }
    }
    LinkView judged{}; bool judging{};
    void knight_begin(daB_TN_c* knight) {
        if (judging || run.actor == nullptr || run.actor->actor != knight || run.remoteHit == nullptr || run.localHit || link() == nullptr) return;
        judged = capture_link(); judging = true;
        apply_link(run.remoteHit->view); knight->setBodyShield();
    }
    void knight_end() { if (std::exchange(judging, false)) apply_link(judged); }
    LinkView leap{}; bool leaping{};
    void sword_begin(const void* actor) {
        if (leaping || run.actor == nullptr || static_cast<const void*>(run.actor->actor) != actor || link() == nullptr) return;
        const LinkView* v = run.replica ? (run.viewed ? &run.saved : nullptr) : nullptr;
        if (!run.replica && link()->mCutType != daPy_py_c::CUT_TYPE_WOLF_JUMP)
            for (const auto& [id, p] : peers)
                if (in_scope(p) && p.view.room == run.actor->room && p.view.cut == daPy_py_c::CUT_TYPE_WOLF_JUMP) v = &p.view;
        if (v == nullptr) return;
        leap = capture_link(); leaping = true; apply_swing(*v);
    }
    void sword_end() { if (std::exchange(leaping, false)) apply_swing(leap); }
    static void offer_catch(fopAc_ac_c* a) {
        auto* l = link();
        const int name = fopAcM_GetName(a);
        if (l == nullptr) return;
        if (name == fpcNm_B_GND_e) {
            auto* g = static_cast<b_gnd_class*>(a);
            constexpr int kAttack = 11;
            if (g->mActionMode != kAttack || (g->mMoveMode != 12 && (g->mMoveMode != 13 || g->mpModelMorf->getFrame() >= 28.0f))) return;
            constexpr u8 kPrompt = 107;
            g->field_0x2740 = l->checkMasterSwordEquip() && l->current.pos.absXZ(a->current.pos) < 600.0f;
            if (g->field_0x2740 != 0) dComIfGp_setDoStatusForce(kPrompt, 0);
            else if (dComIfGp_getDoStatusForce() == kPrompt) dComIfGp_setDoStatusForce(0, 0);
            return;
        }
        auto& flags = a->attention_info.flags;
        float side = 200.0f, reach = 1500.0f;
        if (name == fpcNm_B_MGN_e) {
            const auto* g = static_cast<const daB_MGN_c*>(a);
            const bool charges = g->mActionMode == daB_MGN_c::ACTION_DASH_e && g->mMoveMode == 3;
            if (!charges && !(g->mActionMode == daB_MGN_c::ACTION_DASH_e && g->mMoveMode == 1) &&
                !(g->mActionMode == daB_MGN_c::ACTION_FALL_e && g->mMoveMode == 13)) return;
            flags = l->checkWolf() ? fopAc_AttnFlag_BATTLE_e : 0;
            if (!charges || !l->checkWolf()) return;
        } else if (name == fpcNm_E_GOB_e) {
            const auto* g = static_cast<const e_gob_class*>(a);
            constexpr int kBall = 5;
            if (g->mAction != kBall) return;
            flags &= ~fopAc_AttnFlag_CARRY_e;
            if (g->field_0x6b4 <= 100 || (a->speedF > 10.0f && !l->checkEquipHeavyBoots())) return;
            side = a->speedF >= 10.0f ? 100.0f : 70.0f; reach = a->speedF >= 10.0f ? 800.0f : 320.0f;
        } else return;
        cXyz at;
        mDoMtx_stack_c::YrotS(-a->shape_angle.y);
        mDoMtx_stack_c::transM(-a->current.pos.x, -a->current.pos.y, -a->current.pos.z);
        mDoMtx_stack_c::multVec(&l->current.pos, &at);
        if (std::fabs(at.x) < side && at.z > 100.0f && at.z < reach) flags |= fopAc_AttnFlag_CARRY_e;
    }
    // These floors only notice this game's Link, and leave or sink by whether someone stands on them.
    void lend_riders(const Tracked& t) const {
        switch (fopAcM_GetName(t.actor)) {
        case fpcNm_Obj_Lv8Lift_e: case fpcNm_Obj_Lv8OptiLift_e: case fpcNm_Obj_PDtile_e: case fpcNm_OBJ_MSIMA_e: case fpcNm_B_ZANTS_e: break;
        default: return;
        }
        if (link() == nullptr) return;
        for (const auto& [id, p] : peers) {
            if (!in_scope(p) || p.blobs.empty() || p.silent > 30) continue;
            const Footing& f = p.blobs.rbegin()->second.footing;
            dBgW* floor = f.floor == t.key ? moving_floor(t.actor, f.part) : nullptr;
            if (floor != nullptr && floor->m_ride_callback != nullptr) floor->m_ride_callback(floor, t.actor, link());
        }
    }
    static bool on_worm(const fopAc_ac_c* worm, const cXyz& at) {
        return worm->current.pos.absXZ(at) < 100.0f && std::fabs(worm->current.pos.y - at.y) < 110.0f;
    }
    // The tile puts whoever stands on it in its middle and throws them, which is only for the one standing there.
    void calm_worm(const Tracked& t) const {
        if (fopAcM_GetName(t.actor) != fpcNm_E_HZ_e) return;
        auto* worm = static_cast<daE_HZ_c*>(t.actor);
        worm->mReadyNewAction = false;
        if (t.flung == 0 || tick - t.flung > 40) worm->mCameraOnTimer = 0;
    }
    static bool knocks(fopAc_ac_c* a) { return fopAcM_GetName(a) == fpcNm_B_YO_e || fopAcM_GetName(a) == fpcNm_B_GG_e; }
    bool throws_us(s16& angle) const {
        if (run.actor == nullptr) return true;
        auto* a = run.actor->actor;
        if (run.replica) {
            const cXyz own = xyz(run.saved.position);
            if (fopAcM_GetName(a) == fpcNm_E_HZ_e) { if (on_worm(a, own)) run.actor->flung = tick; return on_worm(a, own); }
            if ((!run.knocked && fopAcM_GetName(a) != fpcNm_B_ZANTZ_e) || standing_by()) return false;
            angle = cLib_targetAngleY(&a->current.pos, &own);
            return true;
        }
        const auto struck = [](const Contact& c) { return !c.defending && c.attackerKind == kLink; };
        return !knocks(a) || std::ranges::none_of(run.actor->contacts, struck) ||
            std::ranges::any_of(run.actor->contacts, [&](const Contact& c) { return struck(c) && c.attackerPeer == localHash; });
    }
    bool held_by_owner(const Tracked& t) const {
        const auto p = peers.find(t.owner);
        return p != peers.end() && ((p->second.view.grip & kGripHold) || (on_bird(t) && swallowing(t.actor)));
    }
    void latch(Tracked& t) {
        auto* l = link();
        if (t.owner == localId || t.owner.empty() || local.busy || l == nullptr || held_by_owner(t)) return;
        if (const Record* r = record_of(t); r != nullptr && r->scene) return;
        const int name = fopAcM_GetName(t.actor);
        if (name == fpcNm_B_GND_e) {
            const auto* g = static_cast<const b_gnd_class*>(t.actor);
            constexpr int kAttack = 11;
            if (g->mActionMode == kAttack && g->mMoveMode == 13 && g->mpModelMorf->getFrame() < 28.0f && l->checkMasterSwordEquip() &&
                l->mCutType == daPy_py_c::CUT_TYPE_JUMP && l->speed.y < 0.0f && l->current.pos.absXZ(t.actor->current.pos) < 600.0f) take(t);
            return;
        }
        if (l->mCutType != daPy_py_c::CUT_TYPE_WOLF_JUMP) return;
        if (name == fpcNm_B_MGN_e) {
            const auto* g = static_cast<const daB_MGN_c*>(t.actor);
            if (g->field_0xafd == 0 || g->mDamageInvulnerabilityTimer != 0) return;
        } else if (t.schema->kind != 1) return;
        std::vector<Contact> peek;
        take_contacts(t, false, peek);
        if (std::ranges::any_of(peek, [&](const Contact& c) {
                return c.defending && c.attackerKind == kLink && (c.type & AT_TYPE_WOLF_ATTACK) && !misses(t, c); })) take(t);
    }
    bool acts_on(Tracked& t) {
        auto* l = link();
        auto* a = t.actor;
        const auto touched = [&](auto&& wanted) {
            std::vector<Contact> peek;
            take_contacts(t, false, peek);
            return std::ranges::any_of(peek, wanted);
        };
        switch (fopAcM_GetName(a)) {
        case fpcNm_B_DS_e:
            return l->checkSpinnerTriggerAttack() && touched([](const Contact& c) { return c.defending && (c.type & AT_TYPE_SPINNER); });
        case fpcNm_E_HZELDA_e: {
            const auto* z = reinterpret_cast<const e_hzelda_class*>(a);
            if (z->field_0x6e4 != 2) return false;
            if ((l->mCutType != daPy_py_c::CUT_TYPE_NONE || l->checkEmptyBottleSwing()) && z->mBallPos.abs(l->eyePos) < 600.0f) return true;
            return touched([](const Contact& c) { return !c.defending && c.attackerKind == kLink; });
        }
        case fpcNm_E_DB_e: case fpcNm_E_YH_e: case fpcNm_E_HB_e: case fpcNm_E_YD_e:
            return !l->getDkCaught() && !l->getDkCaught2() && touched([](const Contact& c) { return !c.defending && c.attackerKind == kLink; });
        case fpcNm_B_GG_e: {
            const cXyz* top = l->getHookshotTopPos();
            const s16 facing = s16(fopAcM_searchPlayerAngleY(a) - l->shape_angle.y + 0x8000);
            return top != nullptr && l->checkHookshotShootReturnMode() && !l->checkHookshotReturnMode() &&
                std::abs(int(facing)) < 0x500 && a->current.pos.abs(*top) < 1500.0f;
        }
        case fpcNm_E_YMB_e: {
            auto* y = static_cast<daE_YMB_c*>(a);
            return y->field_0x764 == 0 ? daPy_py_c::checkNowWolfEyeUp() && l->current.pos.absXZ(y->field_0x69c) < 2500.0f : y->checkWolfLockIn();
        }
        case fpcNm_E_PO_e: {
            const auto* p = big_poe(a);
            if (!((p->mActionID == ACT_WAIT_d_a_e_po && p->mType == 1) || (p->mActionID == ACT_OPENING && p->mType == 0) || (p->mActionID == ACT_LIMBERING && p->mType == 10))) return false;
            auto* aim = dComIfGp_getAttention();
            return l->checkWolfEyeUp() && aim->GetLockonList(0) != nullptr && aim->LockonTruth() && aim->GetLockonList(0)->getActor() == a;
        }
        default: return false;
        }
    }
    static bool sensed_first(const fopAc_ac_c* a, const LinkView& v) {
        if (fopAcM_GetName(const_cast<fopAc_ac_c*>(a)) != fpcNm_E_YMB_e) return false;
        const auto* y = static_cast<const daE_YMB_c*>(a);
        return y->field_0x764 == 0 && (v.grip & kSenses) && xyz(v.position).absXZ(y->field_0x69c) < 2500.0f;
    }
    void act_on(Tracked& t) {
        if (t.owner.empty() || local.busy || link() == nullptr) return;
        const bool acts = acts_on(t), again = std::exchange(t.acted, acts);
        if (!acts || again || t.owner == localId) return;
        const auto p = peers.find(t.owner);
        const Record* r = record_of(t);
        if (p == peers.end() || (p->second.view.grip & (kGripHold | kGripHook | kGripScene)) || sensed_first(t.actor, p->second.view) || (r != nullptr && (r->scene || r->held))) t.acted = false;
        else take(t);
    }
    void mount_line(Tracked& t) {
        if (!on_line(t.actor)) { t.mounted = false; return; }
        auto* c = chain_of(t.actor);
        if (t.mounted || t.owner == localId || t.owner.empty() || local.busy || (c != nullptr && c->mRidePrev)) return;
        take(t);
        t.mounted = t.owner == localId;
        if (t.mounted && c != nullptr && link()->mProcID == daAlink_c::PROC_WOLF_CHAIN_WAIT) c->mRide = true;
    }
    // A pull flips the switch once, for whoever pulled; everyone else is told how it stands.
    static void follow_chain(daObjWchain_c* c, bool on) {
        if (!short_lived(c)) return;
        if (c->mNowSwitch) {
            fopAcM_seStartCurrent(c, Z2SE_OBJ_STOP_CHAIN_SW, 0);
            c->mNowSwitch = false; c->field_0x77e = 20;
            if (c->mRepeatable) c->mReset = true;
        }
        if ((fopAcM_isSwitch(c, c->mSw) != 0) == on) return;
        if (on) fopAcM_onSwitch(c, c->mSw); else fopAcM_offSwitch(c, c->mSw);
    }
    static void ice_guard(fopAc_ac_c* a, uint32_t status) {
        if (fopAcM_GetName(a) != fpcNm_B_YO_e) return;
        auto* yo = static_cast<daB_YO_c*>(a);
        if (yo->mAction != daB_YO_c::ACT_CHASE) return;
        for (auto& ice : yo->mTgIronSph) { if (status & 0x400) ice.OnTgShield(); else ice.OffTgShield(); }
    }
    // His scenes on horseback steer the horse of whoever watches them, so without one they are only shown.
    bool unmounted(const Tracked& t) const {
        return (t.schema == &kingRider || (t.schema == &kingBoar && stage != "F_SP118")) &&
            (joined == 0 || dComIfGp_getHorseActor() == nullptr || !link()->checkHorseRide());
    }
    void keep_rider(const Tracked& t) const {
        if (fopAcM_GetName(t.actor) == fpcNm_E_RD_e && (run.replica || t.schema == &kingRider)) reinterpret_cast<e_rd_class*>(t.actor)->field_0x5bb = 0;
    }
    // His boar looks him up in its scenes without asking whether he is there.
    bool riderless(const Tracked& t) {
        if (t.schema != &kingBoar) return false;
        auto* boar = reinterpret_cast<e_wb_class*>(t.actor);
        if (fopAcM_SearchByID(boar->rd_id) != nullptr) return false;
        for (const auto& [ptr, o] : tracked) if (o.schema == &kingRider && fopAcM_IsExecuting(o.pid)) { boar->rd_id = o.pid; return false; }
        const int shot = boar->demo_mode;
        return shot == 10 || shot == 11 || shot == 92;
    }
    // Without him the end of a joust goes straight on to the shots after his fall.
    void end_joust(const Tracked& t) {
        if (!riderless(t) || !t.actor->eventInfo.checkCommandDemoAccrpt()) return;
        auto* boar = reinterpret_cast<e_wb_class*>(t.actor);
        boar->demo_timer = 0;
        if (boar->demo_mode == 92) {
            boar->demo_cam_eye.set(-93217.0f, -5783.0f, 44734.0f); boar->demo_cam_ctr.set(-92351.0f, -4742.0f, 43295.0f);
            boar->eye = boar->demo_cam_ctr; boar->demo_stop = 1; boar->demo_mode = 94;
            t.actor->current.angle.y = link()->shape_angle.y;
            return;
        }
        if (auto* c = camera()) { c->mCamera.Stop(); c->mCamera.SetTrimSize(3); }
        boar->demo_cam_eye.set(49099.0f, -1884.0f, -27626.0f); boar->demo_cam_ctr.set(48545.0f, -1884.0f, -27557.0f);
        boar->demo_cam_zoom = 45.0f; boar->demo_mode = 12;
    }
    static bool scene_of_boar(const Tracked& t) {
        const auto* a = fopAcM_GetName(t.actor) == fpcNm_E_WB_e ? t.actor : fopAcM_SearchByID(reinterpret_cast<const e_rd_class*>(t.actor)->boar_id);
        return a != nullptr && reinterpret_cast<const e_wb_class*>(a)->demo_mode != 0;
    }
    void light_fences(Tracked& t) {
        if (t.schema != &kingBoar || stage != "F_SP102") return;
        auto* boar = reinterpret_cast<e_wb_class*>(t.actor);
        if (boar->saku_burn > 0 && !std::exchange(t.lit, true)) boar->saku_burn = 1;
    }
    void offer_dodge(const Tracked& t) const {
        if (t.schema != &kingBoar || stage == "F_SP118") return;
        const auto* boar = reinterpret_cast<const e_wb_class*>(t.actor);
        auto* l = link();
        constexpr int kCharge = 4;
        const s16 off = s16(cLib_targetAngleY(&t.actor->current.pos, &l->current.pos) - t.actor->current.angle.y);
        const bool ahead = off < 0x3000 && off > -0x3000;
        if (boar->ride_mode == kCharge && (boar->action == ACT_B_IKKI2 || (boar->action == ACT_B_IKKI && ahead)) &&
            t.actor->current.pos.absXZ(l->current.pos) < 3500.0f) l->onSingleBoarAvoid();
        else l->mEndResetFlg0 &= ~u32(daPy_py_c::ERFLG0_SINGLE_BOAR_AVOID);
    }
    // The last blow of a joust starts its closing scene only from the saddle, and whoever runs him may just have been thrown off.
    bool unseated(const Tracked& t) const {
        if (t.schema != &kingRider || link() == nullptr || link()->checkHorseRide()) return false;
        constexpr int kFirstEnd = 42, kSecondEnd = 46;
        const auto* rider = reinterpret_cast<const e_rd_class*>(t.actor);
        return (rider->action == kFirstEnd || rider->action == kSecondEnd) && rider->mode == 0;
    }
    void give(Tracked& t, const std::string& to) {
        auto pair = mates(t);
        pair.push_back(&t);
        for (Tracked* m : pair) {
            if (m->owner != localId || (!in_pack(*m) && lacks(peers.at(to), m->key))) continue;
            grants.push_back({m->key, id_hash(to), uint16_t(m->epoch + 1), tick + 15});
            yield_to(*m, to, uint16_t(m->epoch + 1));
        }
    }
    void remount(Tracked& t) {
        for (const auto& [id, p] : peers)
            if (can_run(t, p) && p.view.horse >= 0.0f && !lacks(p, t.key)) { give(t, id); return; }
    }
    void lend_horse(const Tracked& t) {
        if (t.schema != &kingRider) return;
        const auto blow = std::ranges::find_if(t.contacts, [](const Contact& c) { return c.defending && c.attackerKind != kOther; });
        const Contact* c = !run.replica ? (run.localHit ? nullptr : run.remoteHit) : blow != t.contacts.end() ? &*blow : nullptr;
        auto* horse = dComIfGp_getHorseActor();
        if (c == nullptr || horse == nullptr) return;
        if (!run.viewed) { run.saved = capture_link(); run.viewed = true; }
        apply_link(c->view);
        run.steed = horse; run.pace = std::exchange(horse->speedF, std::max(c->view.horse, 0.0f));
    }
    // Telma speaks up on one exact tick of the closing scene, which a copy can step over.
    void call_telma(Tracked& t) {
        if (t.schema != &kingBoar || stage != "F_SP123" || joined == 0) return;
        auto* boar = reinterpret_cast<e_wb_class*>(t.actor);
        constexpr int kTelma = 96;
        if (boar->demo_mode != kTelma || boar->demo_timer < 1 || std::exchange(t.spoken, true)) return;
        close_text();
        boar->demo_timer = 1;
    }
    static void close_text() { if (const auto* box = dMsgObject_c::getActor(); box != nullptr && box->mode >= 2) dMsgObject_onKillMessageFlag(); }
    static constexpr u32 kTeeth = daPy_py_c::FLG2_WOLF_ENEMY_HANG_BITE | daPy_py_c::FLG2_UNK_10 | daPy_py_c::FLG2_UNK_8;
    void lend_teeth(fopAc_ac_c* a) {
        auto* l = link();
        if (l->field_0x281c.getActor() == a) return;
        run.teeth = {true, l->field_0x281c, l->mNoResetFlg2 & kTeeth};
        l->field_0x281c.setData(a); l->mNoResetFlg2 |= daPy_py_c::FLG2_WOLF_ENEMY_HANG_BITE;
    }
    void return_teeth() {
        if (!run.teeth.on) return;
        link()->field_0x281c = run.teeth.keep;
        link()->mNoResetFlg2 = (link()->mNoResetFlg2 & ~kTeeth) | run.teeth.flags;
    }
    static void shake_off(fopAc_ac_c* a) {
        if (fopAcM_GetName(a) == fpcNm_E_YC_e && link()->field_0x281c.getActor() == a &&
            static_cast<const e_yc_class*>(a)->mAction != e_yc_class::ACT_WOLFBITE) link()->offWolfEnemyHangBite();
    }
    void lend(const fopAc_ac_c* a, bool on) {
        if (!on) { if (lending) g_dComIfG_gameInfo.info.getEvent().mEvent[dSv_event_flag_c::T_0239 >> 8] &= u8(~dSv_event_flag_c::T_0239); lending = false; return; }
        if (spokenFor == 0 || fopAcM_GetID(a) != spokenFor || dComIfGs_isEventBit(dSv_event_flag_c::T_0239)) return;
        g_dComIfG_gameInfo.info.getEvent().mEvent[dSv_event_flag_c::T_0239 >> 8] |= u8(dSv_event_flag_c::T_0239); lending = true;
    }
    void take_off() {
        const uint32_t before = std::exchange(spokenFor, 0);
        fyer = false;
        if (stage != "F_SP115" || link() == nullptr || loaded_rooms() == 0) { falling = false; return; }
        for (const auto& [ptr, t] : tracked) if (bird_rider(t)) {
            const auto* rider = reinterpret_cast<const e_rdy_class*>(t.actor);
            const bool spoken = dComIfGs_isEventBit(dSv_event_flag_c::T_0239) != 0, begun = rider->mAction != kGrassCall || rider->mMode > 1;
            if (active && !spoken && ((before == t.pid && begun) || (before == t.pid || !dComIfGp_event_runCheck()) &&
                std::ranges::any_of(peers, [&](const auto& p) { return in_scope(p.second) && p.second.fyer; }))) spokenFor = t.pid;
            fyer = spoken || (spokenFor != 0 && begun);
            falling = reinterpret_cast<const e_rdy_class*>(t.actor)->mIsDying != 0;
            return;
        }
        if (!std::exchange(falling, false)) return;
        auto* bird = static_cast<daKago_c*>(fopAcM_SearchByName(fpcNm_KAGO_e));
        if (bird != nullptr && bird->mAction == daKago_c::ACTION_WAIT_e) bird->setEvent2();
    }
    void ride_away() {
        if (stage != "D_MN09" || link() == nullptr) { parade = 0; return; }
        auto* king = fopAcM_SearchByName(fpcNm_E_RDB_e);
        const auto it = king != nullptr ? tracked.find(king) : tracked.end();
        if (king != nullptr && (it == tracked.end() || it->second.owner.empty() || it->second.owner == localId)) { parade = 0; return; }
        auto* rider = parade != 0 ? fopAcM_SearchByID(parade) : nullptr;
        if (king == nullptr) {
            if (rider == nullptr) return;
            if (auto* boar = fopAcM_SearchByID(reinterpret_cast<const e_rd_class*>(rider)->boar_id)) fopAcM_delete(boar);
            fopAcM_delete(rider); parade = 0;
            return;
        }
        constexpr int kArrives = 13;
        const auto* rdb = reinterpret_cast<const e_rdb_class*>(king);
        if (parade != 0 || rdb->mDemoMode < kArrives || (rdb->mDemoMode == kArrives && rdb->field_0x10aa < 40)) return;
        cXyz at = king->current.pos; at.y += 2000.0f;
        csXyz angle(0, 0, 0);
        const fpc_ProcID id = fopAcM_create(fpcNm_E_RD_e, 12, &at, fopAcM_GetRoomNo(king), &angle, nullptr, -1);
        if (id != fpcM_ERROR_PROCESS_ID_e) parade = id;
    }
    void enter_arena(Tracked& t) {
        if (t.schema != &kingBoar || t.owner == localId || t.owner.empty() || local.busy || link() == nullptr) return;
        const auto* boar = reinterpret_cast<const e_wb_class*>(t.actor);
        const auto p = peers.find(t.owner);
        if (p == peers.end() || boar->action != ACT_CRV_WAIT || boar->demo_mode != 0 || (boar->ride_mode != 1 && boar->ride_mode != 2)) return;
        const auto inside = [&](const cXyz& at) {
            return at.x > 482.0f && at.x < 3100.0f && at.z > (boar->ride_mode == 1 ? 0.0f : 550.0f) && at.z < 1500.0f; };
        if (inside(link()->current.pos) && !inside(xyz(p->second.view.position))) take(t);
    }
    void land_on(Tracked& t) {
        if (t.owner == localId || t.owner.empty() || local.busy || fopAcM_GetName(t.actor) != fpcNm_E_DT_e || held_by_owner(t)) return;
        auto* dt = static_cast<daE_DT_c*>(t.actor);
        constexpr int kJump = 4;
        if (dt->mAction != kJump || (dt->mMode != 5 && dt->mMode != 6) || dt->field_0x704 != 0) return;
        for (auto& body : dt->mBodyCcSph) if (body.ChkCoHit() && body.GetCoHitAc() == link()) { take(t); return; }
    }
    static bool presses_other(const fopAc_ac_c* a) {
        if (fopAcM_GetName(const_cast<fopAc_ac_c*>(a)) != fpcNm_E_DT_e) return false;
        const auto* dt = static_cast<const daE_DT_c*>(a);
        return dt->mDemoMode >= 3 && dt->mDemoMode <= 5;
    }
    static void let_up(fopAc_ac_c* a) {
        auto* l = link();
        if (fopAcM_GetName(a) != fpcNm_E_DT_e || static_cast<const daE_DT_c*>(a)->mLinkPressed ||
            !l->checkNoResetFlg2(daPy_py_c::FLG2_PRESSED_DAMAGE)) return;
        l->offPressedDamage();
        if (auto* c = camera()) c->mCamera.Start();
    }
    void grip_dragon(Tracked& t) {
        auto* l = link();
        if (t.owner != localId && !local.busy && hanging(t.actor)) {
            const auto p = peers.find(t.owner);
            if (p == peers.end() || !(p->second.view.grip & (kGripHook | kGripScene))) take(t);
            else if (p->second.view.grip & kGripHook) { if (fopAcM_GetName(t.actor) == fpcNm_B_DR_e) l->cancelDragonHangBackJump(); else l->cancelOctaIealHang(); }
            return;
        }
        if (l == nullptr || fopAcM_GetName(t.actor) != fpcNm_B_DR_e || t.owner == localId) return;
        const bool carried = l->mCargoCarryAcKeep.getActor() == t.actor, held = l->mHookTargetAcKeep.getActor() == t.actor;
        if ((!carried && !held) || !fopAcM_checkHookCarryNow(t.actor)) return;
        const auto p = peers.find(t.owner);
        if (p == peers.end() || !(p->second.view.grip & kGripHook)) { take(t); return; }
        fopAcM_cancelHookCarryNow(t.actor);
        if (held) l->mHookTargetAcKeep.clearData();
    }
    uint32_t rode{};
    // Argorok turns on arena cameras with shared switches, but they are only meant for whoever is on him.
    bool rider_view(const fopAc_ac_c* tag) {
        const uint32_t flag = fopAcM_GetParam(tag) >> 8 & 0xFF;
        auto* l = link();
        if (!active || !any_peer() || l == nullptr || flag == 0xFF) return false;
        for (const auto& [ptr, t] : tracked) {
            if (fopAcM_GetName(t.actor) != fpcNm_B_DR_e || separate(t)) continue;
            const auto* d = static_cast<const daB_DR_c*>(t.actor);
            if (flag != d->bitSw && flag != d->bitSw2 && flag != d->bitSw3) continue;
            const bool held = fopAcM_checkHookCarryNow(t.actor) && (l->mCargoCarryAcKeep.getActor() == t.actor || l->mHookTargetAcKeep.getActor() == t.actor);
            // His own ride keeps the camera until the switches go off after the fall.
            if (hanging(t.actor) || (held && t.owner == localId) || (rode != 0 && tick - rode < 30)) { rode = tick; return false; }
            return true;
        }
        return false;
    }
    void tie_chains(Tracked& t) {
        if (fopAcM_GetName(t.actor) != fpcNm_E_FM_e) return;
        auto* fm = reinterpret_cast<e_fm_class*>(t.actor);
        auto* l = link();
        if (l == nullptr || boss_scene()) return;
        for (int i = 2; i < 4; ++i) {
            const uint8_t bit = i == 2 ? kGripLeft : kGripRight;
            const LinkView* holder = nullptr; uint32_t first = localHash;
            for (const auto& [id, p] : peers)
                if (in_scope(p) && (p.view.grip & bit)) { holder = &p.view; first = std::min(first, id_hash(id)); }
            auto& c = fm->mChain[i];
            const bool mine = local.grip & bit;
            if (holder != nullptr && mine && first != localHash) l->cancelFmChainGrab();
            if (holder == nullptr || (mine && first == localHash)) {
                if (t.tied & bit) { t.tied &= ~bit; if (!mine) loosen(c); }
                if (t.owner != localId) { c.field_0x617c = mine; if (mine) c.field_0x617e = 0; }
                continue;
            }
            t.tied |= bit;
            c.field_0x617c = 0; c.field_0x617d = 2; c.field_0x6180 = xyz(holder->hand);
            c.field_0x617e = holder->grip & kGripHeavy ? 1 : 0;
            if (c.field_0x617e == 0) c.pos[c.field_0x61d0 - 1] = xyz(holder->hand);
            l->field_0x354c[i].set(0.0f, -1.0e6f, 0.0f);
        }
    }

    void keep_shut(const Tracked& t) {
        if (t.owner == localId || fopAcM_GetName(t.actor) != fpcNm_B_BH_e) return;
        auto* head = reinterpret_cast<b_bh_class*>(t.actor);
        if (head->field_0xa24 == 0) return;
        head->field_0xa24 = 0; shut = head;
    }

    static void use_ground(dBgW* ground, fopAc_ac_c* a, bool used) {
        if (ground == nullptr || (ground->ChkUsed() != 0) == used) return;
        if (used) { dComIfG_Bgsp().Regist(ground, a); ground->Move(); } else dComIfG_Bgsp().Release(ground);
    }
    // These change what can be stood on only at the moment they move, which a newcomer has missed.
    static void set_ground(fopAc_ac_c* a) {
        switch (fopAcM_GetName(a)) {
        case fpcNm_Obj_RotBridge_e:
            if (auto* o = static_cast<daRotBridge_c*>(a)) { if (!o->mDoMove) o->setBaseMtx(); use_ground(o->mpBgW2, a, o->mDoMove); }
            break;
        case fpcNm_Obj_Bemos_e:
            if (auto* o = static_cast<daObjBm_c*>(a); o->mpBgW != nullptr) {
                constexpr int kStuck = 3;
                const bool block = o->mActionTypeIdx == 1, loose = block && o->mModeProcIdx != kStuck;
                if (block) o->mpBgW->SetPushPullCallback(reinterpret_cast<dBgW_Base::PushPull_CallBack>(daObjBm_c::PPCallBack));
                if (loose) { o->mpBgW->SetCrrFunc(dBgS_MoveBGProc_Trans); o->mpBgW->OnPushPullOk(); } else o->mpBgW->OffPushPullOk();
            }
            break;
        case fpcNm_Obj_Lv8Lift_e:
            if (auto* o = static_cast<daL8Lift_c*>(a); o->mMode <= daL8Lift_c::MODE_ON_ANM_e) use_ground(o->mpBgW, a, true);
            break;
        case fpcNm_Obj_Lv8OptiLift_e:
            if (auto* o = static_cast<daOptiLift_c*>(a); o->mMode <= daOptiLift_c::MODE_MOVE_WAIT_e) use_ground(o->mpBgW, a, o->mMode != daOptiLift_c::MODE_WAIT_e);
            break;
        case fpcNm_Obj_Lv8KekkaiTrap_e:
            if (auto* o = static_cast<daKekaiTrap_c*>(a); o->mMode == 0) use_ground(o->mpBgW, a, a->scale.y > 0.5f);
            break;
        case fpcNm_Obj_Turara_e:
            if (auto* o = static_cast<daTurara_c*>(a); o->mMode == 3) { use_ground(o->mpBgW, a, false); use_ground(o->field_0x980, a, true); }
            break;
        case fpcNm_Obj_Lv3Water_e:
            if (auto* o = static_cast<daLv3Water_c*>(a); o->mSwStatePostEvent) use_ground(o->mpBgW, a, true);
            break;
        case fpcNm_Obj_RotStair_e:
            if (auto* o = static_cast<daObjRotStair_c*>(a)) use_ground(o->mWaterBgw, a, o->mWaterModelOn);
            break;
        case fpcNm_TBOX2_e:
            if (auto* o = static_cast<daTbox2_c*>(a); o->mAction == daTbox2_c::ACTION_WAIT_e && !o->mReturnRupee && o->mpBgW != nullptr && o->mpBgW->ChkUsed()) {
                o->openInit(); o->mpBck->setFrame(o->mpBck->getEndFrame());
            }
            break;
        }
    }
    // Ook only falls in the moment his pillar is rammed, so a ram that was lost on the way is played again.
    static void ram_missed(daPillar_c* pillar, s16 lean) {
        constexpr int kRamPower = 5;
        if (pillar->mShakeMode == 0 && pillar->mShakeData.mPower == kRamPower && pillar->shape_angle.x > lean + 200)
            pillar->mShake = daPillar_c::SHAKE_CRASH;
    }
    void mend(fopAc_ac_c* a) const {
        // A rope bridge works out its sag once, when it is first seen; without that it hangs straight.
        if (fopAcM_GetName(a) == fpcNm_OBJ_BRG_e) {
            auto* bridge = static_cast<obj_brg_class*>(a);
            constexpr int kSetup = 2, kHanging = 3;
            if (bridge->field_0xaf1c == kHanging && bridge->mBr[1].field_0x0e0 == 0.0f) bridge->field_0xaf1c = kSetup;
            return;
        }
        const auto lost = [&](const void* o) { return o == nullptr || !tracked.contains(o); };
        if (fopAcM_GetName(a) == fpcNm_E_MK_e) {
            auto* mk = reinterpret_cast<e_mk_class*>(a);
            constexpr int kThrow = 2, kThrowUp = 10;
            if (lost(mk->db)) { mk->db = nullptr; if (mk->action == e_mk_class::ACT_SHOOT && mk->mode == kThrowUp) mk->mode = kThrow; }
            fopAc_ac_c* pillar = nullptr; float nearest = 1e9f;
            for (const auto& [ptr, t] : tracked) if (fopAcM_GetName(t.actor) == fpcNm_Obj_Pillar_e)
                if (const float d = t.actor->current.pos.absXZ(mk->posTarget); d < nearest) { nearest = d; pillar = t.actor; }
            if (mk->firstHasiraFlag != 0 && (nearest < 10.0f || lost(mk->hasira))) mk->hasira = static_cast<daPillar_c*>(pillar);
        } else if (fopAcM_GetName(a) == fpcNm_E_YM_e) {
            auto* ym = static_cast<daE_YM_c*>(a);
            if (ym->mAction == daE_YM_c::ACT_RIVER && lost(ym->mpKago)) {
                ym->mpKago = static_cast<daKago_c*>(fopAcM_SearchByName(fpcNm_KAGO_e));
                if (ym->mpKago == nullptr) ym->mMode = 0;
            } else if (ym->mAction == daE_YM_c::ACT_FIRE && ym->mMode == 2 && lost(ym->field_0x660)) {
                ym->field_0x660 = fopAcM_SearchByName(fpcNm_Tag_FWall_e);
                if (ym->field_0x660 == nullptr) ym->mMode = 3;
            }
        } else if (dComIfGp_getHorseActor() == nullptr && fopAcM_GetName(a) == fpcNm_E_KR_e) {
            if (auto* kr = reinterpret_cast<e_kr_class*>(a); kr->mCurAction == 8) { kr->mCurAction = 3; kr->field_0x672 = 0; }
        } else if (dComIfGp_getHorseActor() == nullptr && fopAcM_GetName(a) == fpcNm_E_YR_e) {
            if (auto* yr = reinterpret_cast<e_yr_class*>(a); yr->field_0x669 == 9) { yr->field_0x669 = 3; yr->field_0x67d = 0; }
        } else if (fopAcM_GetName(a) == fpcNm_E_PH_e && run.replica && stage == "D_MN07A") {
            // Without this switch, the birds that lift players to Argorok remove themselves once they are awake.
            const auto* bird = static_cast<const daE_PH_c*>(a);
            if (bird->mAction == 2 && bird->field_0x5b2 != 0) dComIfGs_onSwitch(0x3F, fopAcM_GetRoomNo(a));
        }
    }
    // Ook's last scene needs the boomerang, which someone who came in after his last throw does not have.
    static bool fetch_boomerang(fopAc_ac_c* a) {
        if (fopAcM_GetName(a) != fpcNm_E_MK_e) return true;
        auto* mk = reinterpret_cast<e_mk_class*>(a);
        if (mk->demoMode != e_mk_class::DEMO_MODE_END) return true;
        if (fpcM_IsCreating(mk->boomerangId)) return false;
        auto* boomerang = reinterpret_cast<e_mk_bo_class*>(fopAcM_SearchByID(mk->boomerangId));
        if (boomerang == nullptr) {
            mk->boomerangId = fopAcM_createChild(fpcNm_E_MK_BO_e, fopAcM_GetID(a), 1, &a->current.pos, fopAcM_GetRoomNo(a), nullptr, nullptr, -1, nullptr);
            return false;
        }
        if (boomerang->field_0x9b4 != 0) { boomerang->field_0x9b4 = 0; boomerang->action = 2; }
        return true;
    }

    static daE_VA_c* death_sword(const fopAc_ac_c* a) {
        return a != nullptr && fopAcM_GetName(const_cast<fopAc_ac_c*>(a)) == fpcNm_E_VT_e ? static_cast<daE_VA_c*>(const_cast<fopAc_ac_c*>(a)) : nullptr;
    }
    static daE_YMB_c* bloat(const fopAc_ac_c* a) {
        return a != nullptr && fopAcM_GetName(const_cast<fopAc_ac_c*>(a)) == fpcNm_E_YMB_e ? static_cast<daE_YMB_c*>(const_cast<fopAc_ac_c*>(a)) : nullptr;
    }
    static e_po_class* big_poe(const fopAc_ac_c* a) {
        return a != nullptr && fopAcM_GetName(const_cast<fopAc_ac_c*>(a)) == fpcNm_E_PO_e ? reinterpret_cast<e_po_class*>(const_cast<fopAc_ac_c*>(a)) : nullptr;
    }
    static daE_HP_c* imp_poe(const fopAc_ac_c* a) {
        return a != nullptr && fopAcM_GetName(const_cast<fopAc_ac_c*>(a)) == fpcNm_E_HP_e ? static_cast<daE_HP_c*>(const_cast<fopAc_ac_c*>(a)) : nullptr;
    }
    static constexpr int kPoeDown = 5, kPoeDead = 6;
    static bool poe_fallen(const fopAc_ac_c* a) {
        if (const auto* p = big_poe(a)) return p->mActionID == ACT_DEAD || a->health <= 1;
        const auto* h = imp_poe(a);
        return h != nullptr && (h->mAction == kPoeDown || h->mAction == kPoeDead || a->health <= 1);
    }
    static bool gives_soul(const fopAc_ac_c* a) {
        if (const auto* p = big_poe(a))
            return p->mActionID == ACT_DEAD && ((p->mType == 2 && p->field_0x74A[2] != 0) || (p->mType >= 3 && p->mType <= 7) || p->mType == 30 || p->mType == 50 || p->mType == 51);
        const auto* h = imp_poe(a);
        return h != nullptr && h->mAction == kPoeDead;
    }
    // A poe gives its soul in every game that runs its last scene, so only the game of whoever pulled it out may get that far.
    static constexpr fpc_ProcID kNoSoul = 0x7FFFFFF1u;
    void spare_soul(Tracked& t) {
        auto* a = t.actor;
        if (!gives_soul(a) || in_scene(1, a)) return;
        const bool mine = t.owner == localId;
        if (auto* p = big_poe(a)) {
            if (!mine && p->mType == 7 && !t.flared) {
                fopAcM_create(fpcNm_Obj_poFire_e, 0xFFFFF000u | p->mArg0, &p->field_0x788, fopAcM_GetRoomNo(a), nullptr, nullptr, -1);
                t.flared = true;
            }
            const bool given = p->BitSW != 0xFF && fopAcM_isSwitch(a, p->BitSW);
            if ((mine && !given) || (p->mType != 50 && p->mType != 51)) return;
            if (p->mType == 50) { fopAcM_createDisappear(a, &a->current.pos, 8, 3, 0xFF); p->field_0x75C = fpcM_ERROR_PROCESS_ID_e; p->mType = 51; }
            if (p->field_0x75B != 0) return;
            if (!mine) p->field_0x75C = kNoSoul;
            else if (p->field_0x75C == fpcM_ERROR_PROCESS_ID_e) p->field_0x75B = 1;
            return;
        }
        auto* h = imp_poe(a);
        if (h->movemode != 0) return;
        if (t.owner.empty()) { h->field_0x71c = std::max<u8>(h->field_0x71c, 3); return; }
        const bool given = h->bitSw != 0xFF && fopAcM_isSwitch(a, h->bitSw);
        if ((mine && !given) || h->field_0x71c > 2) return;
        if (h->bitSw != 0xFF) fopAcM_onSwitch(a, h->bitSw);
        h->movemode = 1; h->mItemCheckHandled = true;
    }
    static bool shown_poe(const fopAc_ac_c* a) {
        const auto* p = big_poe(a);
        return link()->checkWolfEyeUp() || (p != nullptr ? p->mActionID == ACT_DEAD || p->mActionID == ACT_HOLL_DEMO : poe_fallen(a)) || in_scene(1, a);
    }
    bool shares_poe(const fopAc_ac_c* a) const {
        const auto it = tracked.find(a);
        return active && any_peer() && link() != nullptr && it != tracked.end() && !separate(it->second);
    }
    struct { const void* actor{}; u8 pattern{}; f32 blend{}; } poeRun;
    void poe_runs(fopAc_ac_c* a) {
        if ((big_poe(a) != nullptr || imp_poe(a) != nullptr) && shares_poe(a)) poeRun = {a, g_env_light.mColpatCurrGather, g_env_light.mColPatBlendGather};
    }
    void poe_ran(fopAc_ac_c* a) {
        auto* p = big_poe(a); auto* h = imp_poe(a);
        if (p == nullptr && h == nullptr) return;
        const bool ran = std::exchange(poeRun.actor, nullptr) == a;
        if (p != nullptr && p->field_0x75C == kNoSoul) p->field_0x75C = fpcM_ERROR_PROCESS_ID_e;
        const auto it = tracked.find(a);
        if (it != tracked.end() && p != nullptr && p->mType == 7) it->second.flared = true;
        if (!shares_poe(a)) { if (it != tracked.end()) it->second.seen = -1.0f; return; }
        Tracked& t = it->second;
        const bool shown = shown_poe(a);
        const float real = p != nullptr ? p->field_0x5F4 : h->field_0x790;
        if (t.seen < 0.0f) t.seen = shown ? real : 0.0f;
        cLib_addCalc2(&t.seen, shown ? real : 0.0f, 1.0f, 60.0f);
        if (!shown) a->attention_info.flags &= ~fopAc_AttnFlag_BATTLE_e;
        if (h != nullptr) if (auto* wind = dComIfGp_particle_getEmitter(h->field_0xddc)) wind->setGlobalAlpha(shown ? 255 : 0);
        // The poes of Arbiter's Grounds darken the room for whoever uses his senses, and for nobody else.
        if (ran && p != nullptr && !link()->checkWolfEyeUp() && !in_scene(1, a) && p->field_0x75A == 0 && p->mType != 1000 && p->mArg0 <= 3 && fopAcM_isSwitch(a, 0x43)) {
            g_env_light.mColpatCurrGather = poeRun.pattern; g_env_light.mColPatBlendGather = poeRun.blend;
            dKy_change_colpat(p->mArg0 == 0 ? 1 : 2);
        }
    }
    struct { const void* actor{}; float real{}; } haze;
    void poe_draw(fopAc_ac_c* a, bool on) {
        auto* p = big_poe(a); auto* h = imp_poe(a);
        if (p == nullptr && h == nullptr) return;
        float& alpha = p != nullptr ? p->field_0x5F4 : h->field_0x790;
        if (!on) { if (std::exchange(haze.actor, nullptr) == a) alpha = haze.real; return; }
        if (!shares_poe(a)) return;
        if (const float seen = tracked.at(a).seen; seen >= 0.0f) { haze = {a, alpha}; alpha = seen; }
    }
    // A fallen poe gets up again at once when the player running it is human.
    void open_to_wolves(const Tracked& t) {
        const auto* p = big_poe(t.actor);
        if (p == nullptr || p->mActionID != ACT_DEAD || link()->checkWolf()) return;
        if (std::ranges::none_of(peers, [&](const auto& e) { return in_scope(e.second) && e.second.view.room == t.room && e.second.view.wolf; })) return;
        LinkView v = capture_link(); v.wolf = 1; wield(v);
    }
    static bool phantom(const fopAc_ac_c* a) { const auto* d = death_sword(a); return d != nullptr && !d->mRopesEnabled && d->mAlphaType != 2; }
    bool can_run(const Tracked& t, const Peer& p) const {
        const int room = home(t);
        return in_scope(p) && !p.view.busy && !(p.view.solo && solitary(t)) && room >= 0 && room < 64 && (p.rooms >> room & 1) && tick - p.entered[room] >= 60;
    }
    bool senses(const Tracked& t, const Peer& p) const { return can_run(t, p) && p.view.room == t.room && (p.view.grip & kSenses); }
    bool others_sense(const Tracked& t) const { return std::ranges::any_of(peers, [&](const auto& e) { return senses(t, e.second); }); }
    bool sensed() const {
        const auto* now = run.actor != nullptr ? run.actor->actor : static_cast<const fopAc_ac_c*>(poeRun.actor);
        if (big_poe(now) != nullptr || imp_poe(now) != nullptr) {
            if (in_scene(1, now)) return true;
            return run.actor != nullptr && !link()->checkWolfEnemyHangBiteOwn(static_cast<const fopEn_enemy_c*>(now)) && others_sense(*run.actor);
        }
        if (run.actor == nullptr) return false;
        const auto* y = bloat(run.actor->actor);
        if (y != nullptr ? y->field_0x764 == 0 || link()->checkWolfEnemyHangBiteOwn(y) : death_sword(run.actor->actor) == nullptr) return false;
        return others_sense(*run.actor);
    }
    static bool misses(const Tracked& t, const Contact& c) {
        if (big_poe(t.actor) != nullptr || imp_poe(t.actor) != nullptr)
            return c.defending && c.attackerKind != kOther && (poe_fallen(t.actor) || !(c.view.grip & kSenses));
        const auto* d = death_sword(t.actor);
        return d != nullptr && d->mAlphaType == 1 && c.defending && c.attackerKind != kOther && !(c.view.grip & kSenses);
    }
    static void let_go(fopAc_ac_c* a) {
        auto* d = death_sword(a);
        if (d == nullptr || link()->checkWolfEyeUp() || !link()->checkWolfEnemyHangBiteOwn(a)) return;
        d->offWolfBiteDamage(); link()->offWolfEnemyHangBite();
    }
    void open_to_humans(const Tracked& t) {
        const auto* d = death_sword(t.actor);
        if (d == nullptr || d->mAction != daE_VA_c::ACTION_OPACI_CHASE_e || !link()->checkWolf()) return;
        if (!(run.viewed && !run.saved.wolf) && std::ranges::none_of(peers, [&](const auto& e) {
                return in_scope(e.second) && e.second.view.room == t.room && !e.second.view.wolf; })) return;
        LinkView v = capture_link(); v.wolf = 0; wield(v);
    }
    struct { const void* actor{}; float body = 1.0f, light{}; std::array<u8, 6> real{}; } sight;
    static std::array<u8*, 6> glow_of(daE_VA_c* d) {
        return {&d->mGlowLightA, &d->mGlowLightR, &d->mGlowLightG, &d->mGlowLightB, &d->mEyeAlpha, &d->mFootSmokeAlpha};
    }
    void unveil(fopAc_ac_c* a) {
        if (sight.actor != a) return;
        const auto glows = glow_of(static_cast<daE_VA_c*>(a));
        for (size_t i = 0; i < glows.size(); ++i) *glows[i] = sight.real[i];
        sight.actor = nullptr;
    }
    void veil(fopAc_ac_c* a) {
        auto* d = death_sword(a);
        if (d == nullptr || link() == nullptr) return;
        const auto it = tracked.find(a);
        if (!active || !any_peer() || it == tracked.end() || separate(it->second)) { sight = {}; return; }
        const bool own = link()->checkWolfEyeUp();
        cLib_chaseF(&sight.body, own || d->mRopesEnabled || d->mAlphaType >= 2 ? 1.0f : 0.0f, 1.0f / 32.0f);
        if (d->mKankyoColType == 0) {
            cLib_chaseF(&sight.light, own ? 1.0f : 0.0f, 0.1f);
            dKy_custom_colset(2, 0, sight.light);
        } else sight.light = d->mKankyoColBlend;
        const auto glows = glow_of(d);
        for (size_t i = 0; i < glows.size(); ++i) { sight.real[i] = *glows[i]; *glows[i] = u8(*glows[i] * sight.body); }
        sight.actor = a;
        for (const u32 id : d->mFootSmokeEmtrIDs)
            if (auto* smoke = dComIfGp_particle_getEmitter(id)) smoke->setGlobalAlpha(d->mFootSmokeAlpha);
    }
    struct { const void* actor{}; uint32_t at{}; bool shown{}; float body{}, wings{}, realBody{}, realWings{}; } glimpse;
    bool glimpses(const daE_YMB_c* y) {
        const auto it = tracked.find(y);
        if (!active || !any_peer() || link() == nullptr || it == tracked.end() || separate(it->second)) { glimpse = {}; return false; }
        if (glimpse.actor != y) glimpse = {y, tick, false, y->field_0x6d8, y->field_0x6dc};
        if (std::exchange(glimpse.at, tick) == tick) return true;
        const bool own = link()->checkWolfEyeUp(), scene = y->mAction >= 9 || (y->mAction == 8 && y->mMode >= 3);
        const float body = own ? 255.0f : scene ? y->field_0x6d8 : 0.0f, wings = own ? 150.0f : scene ? y->field_0x6dc : 0.0f;
        cLib_chaseF(&glimpse.body, body, body > glimpse.body ? 8.0f : 20.0f);
        cLib_chaseF(&glimpse.wings, wings, wings > glimpse.wings ? 6.0f : 15.0f);
        return true;
    }
    void glimpse_ran(fopAc_ac_c* a) {
        auto* y = bloat(a);
        if (y == nullptr || !glimpses(y)) return;
        if (glimpse.body <= 0.0f) a->attention_info.flags &= ~fopAc_AttnFlag_BATTLE_e;
        for (const u32 id : y->mBlurParticles)
            if (auto* blur = dComIfGp_particle_getEmitter(id)) blur->setGlobalAlpha(glimpse.body > 0.0f ? 255 : 0);
        offer_opening(a);
    }
    void glimpse_draw(fopAc_ac_c* a, bool on) {
        auto* y = bloat(a);
        if (y == nullptr) return;
        if (on) {
            if (!glimpses(y)) return;
            glimpse.realBody = std::exchange(y->field_0x6d8, glimpse.body); glimpse.realWings = std::exchange(y->field_0x6dc, glimpse.wings);
            glimpse.shown = true;
        } else if (glimpse.actor == y && std::exchange(glimpse.shown, false)) { y->field_0x6d8 = glimpse.realBody; y->field_0x6dc = glimpse.realWings; }
    }
    static bool own_light(const Tracked& t) { if (on_bird(t)) return true; const auto* d = death_sword(t.actor); return d != nullptr && d->mKankyoColType == 0; }

    enum { kFollow, kPlay, kHold };
    const Record* record_of(const Tracked& t) const {
        const auto p = peers.find(t.owner);
        if (p == peers.end() || p->second.stalled) return nullptr;
        const auto blob = p->second.blobs.find(p->second.play);
        if (blob == p->second.blobs.end()) return nullptr;
        const auto r = blob->second.records.find(t.key);
        return r == blob->second.records.end() ? nullptr : &r->second;
    }
    void begin_scene(Tracked& t) {
        const auto& p = peers.at(t.owner);
        const Record* first = nullptr;
        for (auto b = p.blobs.find(p.play); b != p.blobs.end(); --b) {
            const auto r = b->second.records.find(t.key);
            if (r != b->second.records.end()) { if (!r->second.scene) break; first = &r->second; }
            if (b == p.blobs.begin()) break;
        }
        if (first != nullptr && first->state.size() == t.schema->packedSize)
            load(*t.schema, t.actor, first->state, [this](uint64_t k) { return id_of(k); });
    }
    int scene_state(Tracked& t) {
        const int kind = t.schema->kind;
        if (t.owner == localId) return kFollow;
        if ((kind == 3 && being_swallowed()) || (on_bird(t) && carried_off())) return kPlay;
        if (kind != 1 || is_fight(t)) return kFollow;
        if (in_scene(kind, t.actor)) {
            t.followed = std::max(t.followed, kPresent); t.joining = 0; t.lingering = 1;
            return kPlay;
        }
        if (gives_soul(t.actor)) { t.joining = t.lingering = 0; return kFollow; }
        if (t.owner.empty()) return kFollow;
        const Record* r = record_of(t);
        if (r == nullptr) return kFollow;
        if (!r->scene) { t.joining = t.lingering = 0; if (t.followed < kPresent) ++t.followed; return kFollow; }
        if (t.lingering > 0) return ++t.lingering < kLinger ? kHold : (t.followed = 0, t.lingering = 0, kFollow);
        if (t.followed < kPresent) return kFollow;
        if (++t.joining == 1) begin_scene(t);
        if (t.joining < kJoin) return kPlay;
        t.followed = t.joining = 0;
        return kFollow;
    }

    static constexpr uint32_t kCaught = 0x10000, kCalled = 0x20000;
    // Skull Kid comes to a howl that only the howler's game told him of.
    static bool called(fopAc_ac_c* a) {
        if (fopAcM_GetName(a) != fpcNm_E_PM_e) return false;
        const auto* s = static_cast<const daE_PM_c*>(a);
        return s->mAppear && s->mAction == 0 && s->mMode == 0;
    }
    static uint32_t finishing(const Tracked& t) {
        const auto* e = static_cast<const fopEn_enemy_c*>(t.actor);
        return (e->checkThrowMode(fopEn_enemy_c::fopEn_throwMode_Catch) ? kCaught : 0) | (called(t.actor) ? kCalled : 0) | uint16_t(e->mFlags) &
            (fopEn_enemy_c::fopEn_flag_CutDownHit | fopEn_enemy_c::fopEn_flag_WolfBiteDamage |
             fopEn_enemy_c::fopEn_flag_WolfDownStart | fopEn_enemy_c::fopEn_flag_WolfDownPullEnd);
    }
    // Standing in deep water sends Link up to its surface, so someone who was put down there starts out swimming.
    void swim_from_here() {
        auto* l = link();
        const bool stands = l->mProcID == daAlink_c::PROC_WAIT || l->mProcID == daAlink_c::PROC_WOLF_WAIT;
        if (submerged == 0 && !(stands && area_of(zant()) == 55)) return;
        if (submerged > 0 && joined == 0) --submerged;
        if (dComIfGs_getLife() == 0 || l->checkBootsOrArmorHeavy() || !under_water(l->current.pos)) return;
        l->offNoResetFlg0(daPy_py_c::FLG0_SWIM_UP);
        if (l->mModeFlg & daAlink_c::MODE_SWIMMING) return;
        l->mZ2Link.setInWater(true);
        if (l->checkWolf()) l->procWolfSwimWaitInit(0); else l->procSwimWaitInit(0);
    }
    // The game counts a swing once for as long as it stays on its target. A target that stood still for a hit
    // could not be touched meanwhile, which must not end that.
    void keep_reach() {
        auto& status = link()->mCcStts;
        if (status.mAtApid != 0) { reach = status.mAtApid; return; }
        const bool still = reach != 0 && std::ranges::any_of(tracked, [&](const auto& e) {
            return e.second.schema != nullptr && fopAcM_GetID(e.second.actor) == reach && e.second.live + 1 < tick; });
        if (still) status.mAtApid = reach; else reach = 0;
    }
    void link_begins() {
        linkRunning = true; untouched.clear();
        if (const uint32_t id = std::exchange(disarmed, 0); id != 0 && id == fopAcM_GetID(link())) link()->deleteEquipItem(FALSE, TRUE);
        if (!active || !any_peer()) { submerged = 0; reach = 0; return; }
        swim_from_here(); keep_reach();
        for (auto& [ptr, t] : tracked)
            if (t.schema != nullptr && (t.schema->kind == 1 || t.schema->kind == 3) && t.owner != localId && !t.owner.empty() &&
                fopAcM_GetGroup(t.actor) == fopAc_ENEMY_e) untouched.emplace_back(&t, finishing(t));
    }
    // Talking, or a transform the player asked for, but nothing that belongs to a scene.
    static bool standing_by() {
        const auto* l = link();
        if (l == nullptr || !dComIfGp_event_runCheck() || dComIfGp_event_getPt1() != l) return false;
        return dComIfGp_getEvent()->getMode() == dEvt_mode_TALK_e || (l->mProcID == daAlink_c::PROC_METAMORPHOSE && l->field_0x3198 != 0);
    }
    static bool animal(fopAc_ac_c* a) {
        switch (fopAcM_GetName(a)) {
        case fpcNm_COW_e: case fpcNm_PERU_e: case fpcNm_NI_e: case fpcNm_SQ_e: case fpcNm_NPC_SQ_e:
        case fpcNm_DO_e: case fpcNm_NPC_NE_e: case fpcNm_FR_e: return true;
        default: return false;
        }
    }
    // What someone else runs keeps moving behind this player's menus.
    bool goes_on(fopAc_ac_c* a) const {
        const auto it = tracked.find(a);
        if (!active || it == tracked.end() || it->second.schema == nullptr || it->second.owner == localId) return false;
        if (it->second.schema->kind == 2 && (!animal(a) || a == grabbed())) return false;
        const auto p = peers.find(it->second.owner);
        return p != peers.end() && !p->second.view.busy;
    }
    // People and animals going on behind a menu run their own script, which must not start a talk or scene here.
    void hold_orders(const fopAc_ac_c* a) {
        if (const int kind = tracked.at(a).schema->kind; kind == 1 || kind == 3) return;
        auto* e = dComIfGp_getEvent();
        std::copy(std::begin(e->mOrder), std::end(e->mOrder), std::begin(orders.list));
        orders.count = e->mNum; orders.first = e->mOrderIdx; orders.held = true;
    }
    void unhold_orders() {
        if (!std::exchange(orders.held, false)) return;
        auto* e = dComIfGp_getEvent();
        std::copy(std::begin(orders.list), std::end(orders.list), std::begin(e->mOrder));
        e->mNum = orders.count; e->mOrderIdx = orders.first;
    }
    void link_ended() {
        linkRunning = false;
        // Enemies run by someone else go on meanwhile and must not hit him. He turns these on again himself.
        if (active && any_peer() && standing_by()) {
            auto* l = link();
            for (auto& body : l->mTgCyls) { body.OffTgSetBit(); body.ResetTgHit(); }
            if (l->checkWolf()) { l->mAtSph.OffTgSetBit(); l->mAtSph.ResetTgHit(); }
        }
        for (auto& [t, flags] : untouched)
            if (const uint32_t now = finishing(*t) & ~flags; now != 0 && (now != kCaught || !held_by_owner(*t))) take(*t);
        untouched.clear();
    }

    void approach_geyser(daObjGeyser_c* g) {
        auto* l = link();
        if (l == nullptr) return;
        const auto reach = [&](const cXyz& at) {
            const cXyz gap = at - g->current.pos;
            if (g->getType() == 0) return gap.abs();
            const f32 ahead = gap.x * cM_ssin(g->current.angle.y) + gap.z * cM_scos(g->current.angle.y);
            return ahead < -50.0f || ahead > 1200.0f ? 1e9f : std::sqrt(std::max(gap.abs2() - ahead * ahead, 0.0f));
        };
        const cXyz own = l->current.pos;
        f32 best = reach(own);
        for (const auto& [id, p] : peers) {
            if (!in_scope(p)) continue;
            const cXyz at = xyz(p.view.position);
            if (const f32 d = reach(at); d < best) { best = d; lent.geyser = g; lent.own = own; l->current.pos = lent.at = at; }
        }
    }
    void sky_begin(const void* process) {
        auto& env = g_env_light;
        const float now = dComIfGs_getTime();
        const auto when = std::chrono::steady_clock::now();
        const double passed = std::min(std::chrono::duration<double>(when - sky.when).count(), 0.1);
        const bool event = dComIfGp_event_runCheck() != 0;
        sky.when = when; sky.driven = sky.led = false;
        sky.quiet = event ? 0 : std::min(sky.quiet + 1, 100);
        if (const fpc_ProcID id = fpcM_GetID(process); id != sky.id) {
            sky.id = id; sky.scripted = sky.staged; sky.staged = false;
        } else if (now != sky.last && sky.quiet < 2 && env.using_time_control_tag == 0) sky.scripted = true;
        if (env.time_change_rate != kHowlRate) sky.howling = false;
        else if (!sky.howling && sky.quiet < 30) { sky.howling = true; sky.scripted = false; }
        const auto* message = dMsgObject_c::getActor();
        // The Mirror Chamber's scenes belong to the night, but time passes there.
        if (!active || group.left || sky.scripted || event || link() == nullptr || std::strcmp(dComIfGp_getStartStageName(), "F_SP125") == 0 || env.using_time_control_tag != 0 || dKy_darkworld_check() ||
            env.field_0x130a != 0 || !dComIfGp_roomControl_getTimePass() || (message != nullptr && message->mode >= 2)) return;
        if (group.id == 0) {
            if (tick - group.since < 150) return;
            group.id = localHash; group.at = now;
        }
        group.at += passed * kDayPerSecond;
        if (sky.howling) { sky.led = true; return; }
        double behind = std::fmod(group.at - now, 360.0);
        if (behind < 0.0) behind += 360.0;
        const bool ahead = behind > 360.0 - kWaitAhead;
        group.patience = std::min(group.patience + (ahead || behind < 1.0 ? 1.0 : -1.0), kPatience);
        if (group.patience <= 0.0) { group.left = true; return; }
        sky.driven = true;
        sky.rate = env.time_change_rate == kHowlRate ? kDayRate : env.time_change_rate;
        env.time_change_rate = ahead ? 0.0f : std::min(float(behind), kCatchUp);
    }
    void sky_end() {
        sky.last = dComIfGs_getTime();
        if (sky.driven) g_env_light.time_change_rate = sky.rate;
        if (sky.led) group.at += std::max(std::remainder(sky.last - group.at, 360.0), 0.0);
    }
    void hear_time(uint32_t id, double at) {
        if (!active || id == 0 || !(at >= 0.0 && at < 1e7)) return;
        if (group.id == 0 || id < group.id) { group.id = id; group.at = at; }
        else if (id == group.id && at > group.at) {
            group.patience = std::min(group.patience + at - group.at, kPatience); group.at = at;
        }
    }
    void time_geyser(daObjGeyser_c* g) {
        const auto ticks = [](u8 arg, int usual) { return (arg == 0xFF ? usual : arg) * 15; };
        const int spans[3] = {ticks(g->getArg1(), 10), ticks(g->getArg2(), 4), ticks(g->getArg3(), 6)};
        int at = int((tick - geyserStart) % (spans[0] + spans[1] + spans[2] + 3));
        u8 action = 0;
        while (at > spans[action]) at -= spans[action++] + 1;
        const int left = spans[action] - at;
        if (g->mAction != action) {
            if (g->mAction == 2) g->cutPntWind();
            if (action == 2) {
                g->setPntWind(); g->field_0x785 = 0xFF;
                g->field_0x730 = g->scale.y * std::min(at * 0.05f, 1.0f);
            }
            g->mAction = action;
        }
        g->field_0x760 = u16(left);
        if (action == 2) g->field_0x784 = left < 5 ? 0 : 0xFF;
        using Step = void (daObjGeyser_c::*)();
        const auto keep = [&](const JPABaseEmitter* e, bool on, Step set, Step stop) { if (on != (e != nullptr)) (g->*(on ? set : stop))(); };
        const bool shown = dComIfGp_event_runCheck() || fopAcM_searchPlayerDistance(g) <= 5000.0f;
        const bool smokes = shown && (action == 1 || (action == 2 && left >= 5));
        keep(g->mpEmitterPre00, shown && action == 1, &daObjGeyser_c::setEmitterPre00, &daObjGeyser_c::stopEmitterPre00);
        keep(g->mpEmitterSrc01Smk, smokes, &daObjGeyser_c::setEmitterSrc01Smk, &daObjGeyser_c::stopEmitterSrc01Smk);
        keep(g->mpEmitterClm00, shown && action == 2, &daObjGeyser_c::setEmitterClm00, &daObjGeyser_c::stopEmitterClm00);
        keep(g->mpEmitterSmk01, smokes && action == 2, &daObjGeyser_c::setEmitterSmk01, &daObjGeyser_c::stopEmitterSmk01);
        keep(g->mpEmitterSmk02, smokes && action == 2, &daObjGeyser_c::setEmitterSmk02, &daObjGeyser_c::stopEmitterSmk02);
    }

    bool foreign(fopAc_ac_c* a) const {
        if (a == nullptr) return false;
        const int name = fopAcM_GetName(a);
        return (name == fpcNm_NBOMB_e && game::is_remote_bomb(fopAcM_GetID(a))) || (name == fpcNm_ARROW_e && copies.contains(fopAcM_GetID(a)));
    }
    static daCow_c* goat(const Tracked& t) {
        return fopAcM_GetName(t.actor) == fpcNm_COW_e && (t.born.base.parameters & 0xFF) == 0 ? static_cast<daCow_c*>(t.actor) : nullptr;
    }
    bool nears_goat(Tracked& t) const {
        const auto* cow = goat(t);
        const auto p = peers.find(t.owner);
        if (cow == nullptr || p == peers.end() || local.busy || local.solo || link() == nullptr || cow->mNadeNade || (p->second.view.grip & kGripHold) ||
            link()->current.pos.abs(cow->current.pos) + 150.0f >= xyz(p->second.view.position).abs(cow->current.pos)) { t.nearer = 0; return false; }
        return ++t.nearer > 15;
    }
    void dug(Tracked& t) {
        if (fopAcM_GetName(t.actor) != fpcNm_Obj_Digpl_e || local.solo) return;
        const auto* spots = static_cast<const daObjDigpl_c*>(t.actor);
        const auto* bits = reinterpret_cast<const uint8_t*>(spots->mUsedDigFlags);
        if (spots->mpDigPoints == nullptr || std::equal(t.state.begin(), t.state.end(), bits, bits + sizeof(spots->mUsedDigFlags))) return;
        t.state.assign(bits, bits + sizeof(spots->mUsedDigFlags)); t.changed = tick;
    }

    bool before(fopAc_ac_c* a) {
        run = {}; release = {}; sTurn = -1; person = {a};
        linkRunning = false;
        if (portal_late(a)) return false;
        open_grove(a);
        unveil(a);
        if (linkFreeze > 0 && a == dComIfGp_getPlayer(0) && !dComIfGp_event_runCheck()) return false;
        if (a == dComIfGp_getPlayer(0)) { if (hold_link()) return false; link_begins(); }
        const auto it = tracked.find(a);
        const bool shares = active && any_peer() && it != tracked.end() && !separate(it->second);
        lineage = shares ? it->second.lineage : Lineage::none;
        if (shares && it->second.schema == nullptr && lineage == Lineage::none && (!local.busy || gives_once(a)) && !local.solo) lineage = Lineage::mine;
        mowing = lineage == Lineage::mine && fopAcM_GetName(a) == fpcNm_GRASS_e;
        if (shares && fopAcM_GetName(a) == fpcNm_Tag_AttackItem_e)
            if (auto& body = static_cast<daTagAtkItem_c*>(a)->mCyl; body.ChkTgHit() && foreign(body.GetTgHitAc())) body.ClrTgHit();
        if (it != tracked.end()) it->second.alone = !any_peer() && !local.solo && !separate(it->second);
        if (it != tracked.end() && it->second.schema != nullptr) {
            mend(a);
            if (!any_peer() && !fetch_boomerang(a)) return false;
        }
        if (active && fopAcM_GetName(a) == fpcNm_Obj_Geyser_e && link() != nullptr && !dComIfGp_isPauseFlag() && !dScnPly_c::isPause() && !dComIfA_PauseCheck()) {
            auto* g = static_cast<daObjGeyser_c*>(a);
            if (g->getArg0() == 1) approach_geyser(g); else time_geyser(g);
            return true;
        }
        if (it != tracked.end() && it->second.schema != nullptr) { unhush(it->second); drop_lost(it->second); }
        if (!active || it == tracked.end()) return true;
        if (const auto drop = newDrops.find(it->second.pid); drop != newDrops.end()) {
            const Schema* s = table.find(fpcNm_ITEM_e);
            if (s != nullptr && drop->second.state.size() == s->packedSize)
                load(*s, a, drop->second.state, [this](uint64_t k) { return id_of(k); });
            newDrops.erase(drop);
        }
        if (it->second.schema == nullptr) return true;
        lineage = Lineage::none;
        Tracked& t = it->second;
        if (t.key == stallord_key(1) && static_cast<const daB_DS_c*>(a)->arg0 == daB_DS_c::TYPE_BATTLE_2) {
            byKey.erase(t.key); pidByKey.erase(t.key);
            t.key = stallord_key(2); byKey[t.key] = a; keyByPid[t.pid] = t.key; pidByKey[t.key] = t.pid;
            t.owner.clear(); t.waiting = 0;
        }
        t.room = fopAcM_GetRoomNo(a);
        if (separate(t)) {
            std::vector<Contact> own;
            take_contacts(t, false, own);
            reveal(a);
            return true;
        }
        if (!await_opening(t)) return false;
        if (!any_peer()) { t.captured = false; t.freeze = 0; return true; }
        spare_soul(t);
        if (dComIfGp_isPauseFlag() || dScnPly_c::isPause() || dComIfA_PauseCheck()) { t.captured = false; return true; }
        if (left_behind(t)) {
            std::vector<Contact> missed; take_contacts(t, true, missed);
            t.contacts.clear(); t.captured = t.ran = false;
            return false;
        }
        if (t.owner == localId && unseated(t)) t.freeze = std::max(t.freeze, 1);
        if (t.freeze > 0) {
            --t.freeze;
            if (t.owner == localId) {
                t.contacts.clear();
                capture(*t.schema, a, [this](uint32_t p) { return key_of(p); }, t.state); t.fresh = true;
                t.captured = true; t.ran = false;
                return false;
            }
            t.freeze = 0;
        }
        if (solitary(t) && local.solo) { t.captured = false; return true; }
        // People keep their own scripts, so talking and their scenes work everywhere; only where they stand is shared.
        if (t.schema->kind == 4) {
            const bool busy = local.busy && !game::live_menu::lifted();
            if (!busy) lineage = Lineage::mine;
            if (busy && !talking(a)) { t.captured = false; t.cutscene = true; return true; }
            // A scene that moved him only happened in this game, so nobody is brought along and he is not brought back.
            if (std::exchange(t.cutscene, false) && (a->current.pos - t.stood).abs() >= kEaseLimit) t.placed = true;
            t.stood = a->current.pos;
            if (t.owner == localId || t.owner.empty()) {
                static State before;
                before.swap(t.state);
                capture(*t.schema, a, [this](uint32_t p) { return key_of(p); }, t.state); t.fresh = true;
                if (before != t.state) t.changed = tick;
                t.captured = t.ran = true;
            }
            return true;
        }
        const bool thing = t.schema->kind == 2;
        if (const uint32_t balls = fixture(t); balls != 0) {
            const bool held = t.owner.empty() ? std::ranges::any_of(peers, [&](const auto& p) { return in_scope(p.second) && has_room(p.second, t.room); }) : t.owner != localId;
            if (held) { show_fixture(t); return false; }
            check_fixture(t);
        }
        const bool palace = t.owner == localId && (fixture(t) != 0 || sol(a) >= 0);
        if (thing && local.busy && !palace && !game::live_menu::lifted()) {
            if (t.owner == localId) lineage = Lineage::mine;
            // What a boss moves in its own scene still has to move for anyone who walks in during it.
            const bool staged = own_show() || (joined == 0 && boss_scene());
            const auto p = peers.find(t.owner);
            if (staged && p != peers.end() && !p->second.view.busy) take(t);
            if (chest_is(a, daTbox2_c::ACTION_OPEN_DEMO_e)) take(t);
            const bool follows = joined != 0 && p != peers.end() && id_hash(p->first) == show.lead;
            if (!follows && (!staged || t.owner != localId)) { t.captured = false; t.seam |= footing.floor == t.key; return true; }
        }
        if (is_statue(a)) steer(t);
        if (thing && t.owner != localId && joined == 0 && !game::live_menu::lifted()) {
            bool touched = link() != nullptr && link()->mGrabItemAcKeep.getActor() == a;
            for (auto* c : colliders(t)) {
                const auto mine = [&](fopAc_ac_c* o) {
                    if (o == nullptr || foreign(o)) return false;
                    const int n = fopAcM_GetName(o);
                    return o == dComIfGp_getPlayer(0) || n == fpcNm_ARROW_e || n == fpcNm_NBOMB_e ||
                        n == fpcNm_BOOMERANG_e || n == fpcNm_SPINNER_e || n == fpcNm_CROD_e || (n == fpcNm_CSTATUE_e && o == rod_target());
                };
                touched |= (c->ChkTgHit() && mine(c->GetTgHitAc())) || (c->ChkCoHit() && mine(c->GetCoHitAc()));
            }
            touched |= spinning_in(a) || rammed(a);
            if (touched || nears_goat(t)) take(t);
        }
        const bool staged = !thing && shown_elsewhere(room_of(a));
        if (!staged && t.owner != localId && a == ridden_boar() && !ridden_by_owner(t)) take(t);
        const bool bombling = fopAcM_GetName(a) == fpcNm_E_BI_e;
        if (!staged && bombling && !local.busy && !t.owner.empty() && a == grabbed()) take(t);
        if (!staged && t.schema->kind == 1 && !local.busy && t.owner != localId && !t.owner.empty() && !ridden_by_owner(t) &&
            (bombling || (!held_by_owner(t) && (t.struck == 0 || t.striker == localHash || tick - t.struck > 45)))) {
            std::vector<Contact> peek;
            take_contacts(t, false, peek);
            for (const Contact& c : peek) {
                if (!c.defending || c.attackerKind == kOther || misses(t, c)) continue;
                const auto last = t.touched.find(swing_id(c));
                if (!bombling && last != t.touched.end() && tick - frozenTicks - last->second.last <= 2) continue;
                take(t); break;
            }
        }
        if (!staged) {
            catch_boss(t);
            cling(t);
            latch(t);
            land_on(t);
            act_on(t);
            mount_line(t);
            enter_arena(t);
            grip_dragon(t);
            if (t.owner != localId && !t.owner.empty() && !local.busy && fopAcM_GetName(a) == fpcNm_B_DS_e && spinning_in(a)) take(t);
        }
        if (t.owner != localId && !t.owner.empty() && rope_of(a) != nullptr && on_line(a)) { t.captured = false; return true; }
        const int state = scene_state(t);
        const bool ready = !runs(t) && state != kPlay ? true : fetch_boomerang(a);
        mend(a);
        if (state != kFollow || !ready) {
            t.captured = false; run = {};
            if (state != kPlay || !ready) { std::vector<Contact> missed; take_contacts(t, true, missed); return false; }
            keep_shut(t); release.actor = &t;
            return true;
        }
        lineage = t.owner == localId ? Lineage::mine : t.owner.empty() ? Lineage::none : Lineage::copied;
        run.actor = &t; run.pause = dScnPly_c::nextPauseTimer; dScnPly_c::nextPauseTimer = 0;
        const bool mine = t.owner == localId;
        if (mine || t.owner.empty()) {
            reveal(a);
            let_go(a);
            if (mine && link() != nullptr) { wait_for_area(a); lone_scene(a); }
            tie_chains(t);
            t.contacts.clear();
            take_contacts(t, false, t.contacts);
            const auto body = colliders(t);
            std::erase_if(t.contacts, [&](Contact& c) {
                if (!misses(t, c) && own_hit(t, c)) return false;
                body[c.collider]->ClrTgHit(); return true; });
            queue_owed(t);
            std::erase_if(t.incoming, [&](const Contact& c) { return c.seq <= last_of(t.counted, c.attackerPeer); });
            // What one swing touched in the same moment counts as one hit, so it also lands in one.
            const auto same = [&](const Contact& c) { return c.attackerPeer == t.incoming.front().attackerPeer && c.when == t.incoming.front().when; };
            const auto last = std::ranges::find_if_not(t.incoming, same);
            const auto open = [&](const Contact& r) {
                return r.collider < body.size() && !misses(t, r) && (r.defending || !is_plant(a)) &&
                    ((r.defending ? body[r.collider]->mObjTg.mSPrm : body[r.collider]->mObjAt.mSPrm) & 1); };
            const auto taken = [&](const Contact& r) {
                return std::ranges::any_of(t.contacts, [&](const Contact& c) { return c.collider == r.collider && c.defending == r.defending; }); };
            if (std::none_of(t.incoming.begin(), last, [&](const Contact& r) { return open(r) && taken(r); })) {
                const std::vector<Contact> swing(t.incoming.begin(), last);
                t.incoming.erase(t.incoming.begin(), last);
                for (const Contact& r : swing) {
                    count(t, r);
                    if (open(r)) { t.contacts.push_back(r); ++run.late; inject(t, r); }
                }
            }
            lend_riders(t);
            static State previous;
            previous.swap(t.state);
            capture(*t.schema, a, [this](uint32_t p) { return key_of(p); }, t.state); t.fresh = true;
            if (previous != t.state || !t.contacts.empty()) t.changed = tick;
            if (in_pack(t)) t.pack = packVars.get();
            t.captured = true; t.scene = !is_fight(t) && in_scene(t.schema->kind, a); t.held = swallowing(a);
            t.show = t.filmed = own_show() && in_cast(t); t.followed = t.joining = t.lingering = 0;
            for (const Contact& c : t.contacts) landed.push_back({tick, t.key, c});
            seed(t.key, tick);
            if (mine && link() != nullptr) { lend_link(t); end_joust(t); }
        } else {
            std::vector<Contact> mineHits;
            take_contacts(t, true, mineHits);
            const auto p = peers.find(t.owner);
            if (p == peers.end()) return true;
            const Contact* knock = nullptr;
            std::vector<Contact> landing;
            bool fresh = false;
            for (Contact& c : mineHits) {
                if (c.attackerKind == kOther || misses(t, c)) continue;
                // Other weapons overlap for several frames; only the first is a hit.
                Swing& s = t.touched[swing_id(c)];
                const uint32_t swing = tick - frozenTicks;
                const bool continued = s.last != 0 && swing - s.last <= 2;
                s.last = swing;
                if (continued && !hits_anew(c)) continue;
                fresh |= !continued;
                if (!c.defending && c.attackerKind == kLink && knocks(a)) knock = &c;
                remember(t.key, c); s.seq = c.seq; s.sent = true;
                landing.push_back(c);
            }
            if (fresh) feel(t, landing);
            run.replica = true;
            run.keeps = link()->checkNoResetFlg0(daPy_py_c::FLG0_PUSH_PULL_KEEP) != 0;
            auto* door = push_door(a);
            if (door != nullptr) { door->field_0x5b5 = door->field_0x5b6[0] = door->field_0x5b6[1] = 0; run.numb = true; }
            t.captured = true;
            run.saved = capture_link(); run.upright = !link()->checkNoResetFlg2(daPy_py_c::FLG2_PRESSED_DAMAGE);
            run.bitten = {link()->field_0x28f8, g_dComIfG_gameInfo.play.mItemInfo.mItemLifeCount, {link()->field_0x3400, link()->field_0x3404}, {link()->field_0x342c, link()->field_0x3430}};
            const auto blob = p->second.stalled ? p->second.blobs.end() : p->second.blobs.find(p->second.play);
            t.contacts.clear();
            if (blob != p->second.blobs.end()) {
                apply_link(blob->second.view); run.viewed = true;
                const auto r = blob->second.records.find(t.key);
                if (r != blob->second.records.end() && r->second.state.size() == t.schema->packedSize) {
                    const cXyz shown = a->current.pos; const s16 facing = a->shape_angle.y, lean = a->shape_angle.x;
                    const bool opened = chest_is(a, daTbox2_c::ACTION_WAIT_e);
                    State further;
                    if (t.ahead) capture(*t.schema, a, [this](uint32_t p) { return key_of(p); }, further);
                    const bool theirs = load(*t.schema, a, r->second.state, [this](uint64_t k) { return id_of(k); });
                    if (t.ahead && door->mMode == daObjPDoor_c::MODE_ROTATE) restore(*t.schema, a, further, [this](uint64_t k) { return id_of(k); });
                    else t.ahead = false;
                    if (auto* c = chain_of(a)) follow_chain(c, r->second.on);
                    if (r->second.grouped && !pack_scene()) packVars.set(r->second.pack);
                    // The wolf's own feet are not known here, only where the other one stands.
                    if (auto* rope = rope_of(a); rope != nullptr && (rope->mFrontJoint != -1 || rope->mBackJoint != -1)) rope->rideKeep();
                    if (fopAcM_GetName(a) == fpcNm_Obj_Pillar_e) ram_missed(static_cast<daPillar_c*>(a), lean);
                    // The owner had not heard yet that this chest was opened here.
                    if (opened && !chest_is(a, daTbox2_c::ACTION_WAIT_e)) {
                        auto* chest = static_cast<daTbox2_c*>(a);
                        chest->init_actionWait(); chest->mpBck->setFrame(chest->mpBck->getEndFrame()); take(t);
                    }
                    t.counted = r->second.counted;
                    t.filmed = r->second.show;
                    ++statRestored;
                    mend(a); set_ground(a); calm_worm(t);
                    reveal(a); light_fences(t);
                    const bool bare = riderless(t);
                    if (fopAcM_GetName(a) == fpcNm_B_GND_e) settle_cape(static_cast<b_gnd_class*>(a));
                    // The hold belongs to the other player's clawshot, so it must not keep this one hanging.
                    if (fopAcM_GetName(a) == fpcNm_B_DR_e) fopAcM_cancelHookCarryNow(a);
                    if (t.seam) {
                        t.seam = false;
                        t.ease = shown - a->current.pos; t.turn = s16(facing - a->shape_angle.y);
                        if (t.ease.abs() > std::max(kEaseLimit, t.pace * 30.0f)) { t.ease.set(0.0f, 0.0f, 0.0f); t.turn = 0; }
                    }
                    ease(t);
                    mend_trail(t);
                    tie_chains(t);
                    if (is_statue(a)) { show_statue(a); apply_link(run.saved); sTurn = -1; run = {}; return false; }
                    const bool filmed = r->second.show;
                    const bool watched = filmed || ((r->second.scene || r->second.held) && !(r->second.held && lunging(a, 2)));
                    // King Bulblin's scenes also open messages, fade the screen and hand out a key.
                    const bool king = fopAcM_GetName(a) == fpcNm_E_RDB_e;
                    const bool shown_only = watched && ((t.schema->kind != 3 && !filmed && !gives_soul(a)) || king || unmounted(t) || bare);
                    if (shown_only) pose(*t.schema, a);
                    if (shown_only && king) if (auto* rdb = reinterpret_cast<e_rdb_class*>(a); rdb->field_0x680 == 1)
                        rdb->mpAxeModel->setBaseTRMtx(rdb->mpModelMorf->getModel()->getAnmMtx(15));
                    if ((!r->second.ran && !t.ahead) || shown_only) {
                        apply_link(run.saved); sTurn = -1; run = {};
                        return false;
                    }
                    run.ourHook = fopAcM_checkHookCarryNow(a) != 0;
                    if (theirs && t.schema->kind != 3) { fopAcM_setHookCarryNow(a); run.theirHook = true; }
                    let_up(a);
                    if (watched || presses_other(a)) bystander.begin();
                    run.numb |= fopAcM_GetName(a) == fpcNm_B_GND_e && r->second.held;
                    run.shown = filmed || (thing && joined != 0);
                    if (filmed) cue(t, p->second, blob->second.film);
                    else if (joined != 0 && !thing && !bystander.on) { bystander.begin(); dComIfGp_getEvent()->mEventStatus = 0; }
                    t.contacts = r->second.contacts;
                    for (const Contact& c : t.contacts) if (c.defending || c.attackerPeer != localHash || !knocks(a)) inject(t, c);
                }
            } else {
                if (is_statue(a)) { show_statue(a); run = {}; return false; }
                if ((unmounted(t) || riderless(t)) && scene_of_boar(t)) { run = {}; return false; }
                ++statPredicted;
                if (door != nullptr && p->second.view.busy && door->mMode == daObjPDoor_c::MODE_ROTATE) t.ahead = true;
                apply_link(p->second.view); run.viewed = true;
                if (t.schema->kind != 2 && in_cast(t) && shown_elsewhere(room_of(a))) { bystander.begin(); run.shown = t.ran; cue(t, p->second, {}); }
                if (const auto lost = p->second.recovered.find(p->second.play); !p->second.stalled && lost != p->second.recovered.end())
                    if (const auto c = lost->second.find(t.key); c != lost->second.end()) {
                        t.contacts = std::move(c->second);
                        lost->second.erase(c);
                        for (const Contact& hit : t.contacts) { count(t, hit); inject(t, hit); }
                    }
            }
            if (const auto* rope = rope_of(a); rope != nullptr && run.viewed && rope->mFrontJoint == -1 && rope->mBackJoint == -1) { apply_link(run.saved); run.viewed = false; }
            if (knock != nullptr) { inject(t, *knock); run.knocked = true; }
            const Reins& reins = blob != p->second.blobs.end() ? blob->second.reins : p->second.reins;
            if (reins.boar == t.key) { run.held = hold_reins(); run.reined = true; apply_reins(reins); }
            if (blob != p->second.blobs.end() && blob->second.carry.key == t.key && !blob->second.carry.bomb) {
                auto& clip = link()->mUnderFrameCtrl[0];
                run.stepped = true; run.frame = clip.getFrame(); run.rate = clip.getRate();
                clip.setFrame(blob->second.carry.frame); clip.setRate(blob->second.carry.rate);
            }
            if ((blob != p->second.blobs.end() ? blob->second.view : p->second.view).bite == t.key) lend_teeth(a);
            seed(t.key, p->second.play);
            run.lunged = lunging(a, 2);
        }
        keep_shut(t);
        keep_rider(t);
        spare_soul(t);
        if (run.replica && gives_soul(a) && !bystander.on) bystander.begin();
        // A Peahat takes anyone hanging close by for its own passenger.
        if (fopAcM_GetName(a) == fpcNm_E_PH_e && any_peer() && dComIfGp_checkPlayerStatus1(0, 0x10000) != 0 && (run.viewed ? !hangs_near(capture_link(), a) : !clings(a))) {
            dComIfGp_clearPlayerStatus1(0, 0x10000); run.unhung = !run.viewed;
        }
        if (!t.contacts.empty()) t.fought = tick;
        for (const Contact& c : t.contacts)
            if (c.defending) { if (c.attackerKind != kOther) { t.struck = tick; t.striker = c.attackerPeer; } if (c.attackerPeer != localHash || &c >= t.contacts.data() + t.contacts.size() - run.late) run.remoteHit = &c; else run.localHit = true; }
        for (const Contact& c : t.contacts)
            if (c.defending && c.attackerPeer == localHash)
                if (const auto f = std::ranges::find(t.felt, c.seq, &std::pair<uint32_t, int>::first); f != t.felt.end()) run.felt = std::max(run.felt, f->second);
        lend_horse(t);
        const auto swung = std::ranges::find_if(t.contacts, [](const Contact& c) { return c.defending && c.attackerKind == kLink; });
        if (swung != t.contacts.end() && (run.replica || (&*swung == run.remoteHit && !run.localHit))) wield(swung->view);
        open_to_humans(t);
        open_to_wolves(t);
        if (fopAcM_CheckCondition(a, fopAcCnd_NODRAW_e)) {
            fopAcM_OffCondition(a, fopAcCnd_NODRAW_e); run.forced = true;
        }
        return true;
    }
    void arrow_ran(daArrow_c* arrow) {
        const uint32_t id = fopAcM_GetID(arrow);
        if (const auto copy = copies.find(id); copy != copies.end()) {
            if (arrow->speedF != 100.0f || !launched.insert(id).second) return;
            const Shot& s = copy->second;
            arrow->current.pos = arrow->old.pos = arrow->mStartPos = xyz(s.start);
            arrow->speed = xyz(s.speed); arrow->current.angle = ang(s.angle); arrow->shape_angle = ang(s.shape);
            arrow->mFlyMax = s.flyMax; arrow->field_0x99c = s.flySpeed; arrow->mOutLengthRate = s.lengthRate;
            arrow->field_0x688.OnAtNoHitMark();
            cXyz end = arrow->current.pos + arrow->speed;
            static_cast<cM3dGCps*>(&arrow->field_0x688)->Set(arrow->current.pos, end, 5.0f);
            arrow->setNormalMatrix();
            return;
        }
        const uint32_t param = fopAcM_GetParam(arrow);
        if (launching || separate_room(fopAcM_GetRoomNo(arrow)) || arrow->speedF != 100.0f || (param != 1 && param != 2) || arrow->mArrowType == 2 ||
            !any_peer() || !reported.insert(id).second) return;
        Shot s{nextId++, tick, arrow->mArrowType, uint8_t(param), int8_t(fopAcM_GetRoomNo(arrow)), vec(arrow->mStartPos),
            vec(arrow->speed), ang(arrow->current.angle), ang(arrow->shape_angle), arrow->mFlyMax, arrow->field_0x99c, arrow->mOutLengthRate};
        shotRepeats.emplace_back(5, s);
    }
    void launch_copies() {
        auto* l = link();
        for (auto& [id, p] : peers) std::erase_if(p.shots, [&](const Shot& s) {
            if (p.play < s.when && !p.stalled) return false;
            if (l == nullptr || dComIfGp_isEnableNextStage() || !in_scope(p) || p.play > s.when + 30 || separate_room(s.room) ||
                s.room < 0 || s.room > 63 || !(loaded_rooms() >> s.room & 1)) return true;
            const cXyz at = xyz(s.start); const csXyz turn = ang(s.angle);
            layer_class* before = fpcLy_CurrentLayer();
            fpcLy_SetCurrentLayer(static_cast<base_process_class*>(l)->layer_tag.layer);
            launching = true;
            auto* a = static_cast<fopAc_ac_c*>(fopAcM_fastCreate(fpcNm_ARROW_e, uint32_t(s.type) << 8 | s.param, &at, s.room, &turn, nullptr, -1, nullptr, nullptr));
            launching = false;
            fpcLy_SetCurrentLayer(before);
            if (a != nullptr) { copies.emplace(fopAcM_GetID(a), s); arrow_ran(static_cast<daArrow_c*>(a)); }
            return true;
        });
    }
    [[nodiscard]] bool suppress_drop(int item) const {
        return lineage == Lineage::copied && item != dItemNo_KAKERA_HEART_e && item != dItemNo_UTAWA_HEART_e &&
            item != dItemNo_RECOVERY_FAILY_e;
    }
    void item_taken(fopAc_ac_c* a) {
        const auto it = tracked.find(a);
        if (!active || it == tracked.end() || !static_cast<daItem_c*>(a)->checkFlag(daItem_c::FLAG_INIT_GET_ITEM_e)) return;
        const Tracked& t = it->second;
        if (separate(t)) return;
        if (!seenDrops.contains(t.key) && !ownDrops.contains(t.key) && t.setId == 0xFFFF) return;
        if (!taken.insert(t.key).second) return;
        ownDrops.erase(t.key);
        takenRepeats.emplace_back(8, t.key);
    }
    void take_away(uint64_t key) {
        if (const auto it = byKey.find(key); it != byKey.end() && separate(tracked.at(it->second))) return;
        if (!taken.insert(key).second) return;
        for (auto& [id, p] : peers) std::erase_if(p.drops, [&](const Drop& d) { return d.key == key; });
        const auto it = byKey.find(key);
        if (it == byKey.end()) return;
        auto* a = tracked.at(it->second).actor;
        if (fopAcM_GetName(a) != fpcNm_ITEM_e || static_cast<daItem_c*>(a)->checkFlag(daItem_c::FLAG_INIT_GET_ITEM_e)) return;
        ownDrops.erase(key);
        fopAcM_delete(a);
    }
    void refresh_drops() {
        const Schema* s = table.find(fpcNm_ITEM_e);
        if (s == nullptr) return;
        for (auto& [key, d] : ownDrops) {
            if (!d.state.empty() && tick - d.when < kDropRepeat) continue;
            const auto it = byKey.find(key);
            if (it == byKey.end()) continue;
            const Tracked& t = tracked.at(it->second);
            if (!fopAcM_IsExecuting(t.pid)) continue;
            capture(*s, t.actor, [this](uint32_t p) { return key_of(p); }, d.state);
            d.when = tick; d.params = t.params; d.position = t.bornAt; d.angle = t.bornAngle;
            d.room = fopAcM_GetRoomNo(t.actor);
        }
    }
    void place_drops() {
        auto* l = link();
        for (auto& [id, p] : peers) std::erase_if(p.drops, [&](const Drop& d) {
            if (seenDrops.contains(d.key) || taken.contains(d.key)) return true;
            if (p.play < d.when && !p.stalled) return false;
            if (l == nullptr || dComIfGp_isEnableNextStage() || !in_scope(p) || d.room > 63 || separate_room(d.room) ||
                (d.room >= 0 && !(loaded_rooms() >> d.room & 1))) return true;
            const cXyz at = xyz(d.position); const csXyz turn = ang(d.angle);
            layer_class* before = fpcLy_CurrentLayer();
            fpcLy_SetCurrentLayer(static_cast<base_process_class*>(l)->layer_tag.layer);
            const auto pid = fopAcM_create(fpcNm_ITEM_e, d.params, &at, d.room, &turn, nullptr, -1);
            fpcLy_SetCurrentLayer(before);
            if (pid != fpcM_ERROR_PROCESS_ID_e) { seenDrops.insert(d.key); newDrops[pid] = d; }
            return true;
        });
    }
    static bool talking(fopAc_ac_c* a) {
        return dComIfGp_event_runCheck() && dComIfGp_event_getTalkPartner() == a && a->eventInfo.checkCommandTalk();
    }
    static s16* facing_of(const Tracked& t) {
        for (const Field& f : t.schema->fields)
            if (f.offset >= sizeof(fopAc_ac_c)) return reinterpret_cast<s16*>(reinterpret_cast<uint8_t*>(t.actor) + f.offset);
        return nullptr;
    }
    void place_person(fopAc_ac_c* a) {
        if (person.actor != a) return;
        person.actor = nullptr;
        const auto it = tracked.find(a);
        if (!active || !any_peer() || it == tracked.end() || it->second.schema == nullptr || it->second.schema->kind != 4 || separate(it->second)) return;
        const bool turned = std::exchange(it->second.turned, false);
        follow_person(it->second, turned);
    }
    void follow_person(Tracked& t, bool turned) {
        if ((local.busy && !game::live_menu::lifted()) || local.solo || t.owner == localId) return;
        const auto p = peers.find(t.owner);
        if (p == peers.end() || p->second.stalled || p->second.view.solo) return;
        const auto blob = p->second.blobs.find(p->second.play);
        if (blob == p->second.blobs.end()) return;
        const auto r = blob->second.records.find(t.key);
        if (r == blob->second.records.end() || r->second.state.size() != t.schema->packedSize) return;
        auto* a = t.actor;
        const cXyz was = a->current.pos; const s16 facing = a->shape_angle.y;
        s16* const turn = facing_of(t); const s16 own = turn != nullptr ? *turn : 0;
        restore(*t.schema, a, r->second.state, [this](uint64_t k) { return id_of(k); });
        const cXyz gap = a->current.pos - was;
        const bool near = gap.abs() < kEaseLimit;
        if (!near && (t.placed || r->second.scene)) {
            a->current.pos = was; a->shape_angle.y = facing;
            if (turn != nullptr) *turn = own;
            return;
        }
        if (!r->second.scene) t.placed = false;
        if (turn != nullptr) {
            const s16 from = turned ? t.facing : own;
            if (near) *turn = s16(from + s16(*turn - from) / 4);
            t.facing = *turn; t.turned = true; person.facing = turn; person.own = own;
        }
        if (near) {
            a->current.pos = was + gap * 0.3f;
            a->shape_angle.y = s16(facing + s16(a->shape_angle.y - facing) / 4);
        }
        a->current.angle.y = a->shape_angle.y;
    }
    void after(fopAc_ac_c* a) {
        release_beasts(a);
        keep_area(a);
        veil(a);
        poe_ran(a);
        end_release();
        if (lent.geyser != nullptr) { if (link()->current.pos == lent.at) link()->current.pos = lent.own; lent.geyser = nullptr; }
        if (shut != nullptr && a == shut) { shut->mCcSph.OffCoSetBit(); shut = nullptr; }
        lineage = Lineage::none; mowing = false;
        if (linkRunning) link_ended();
        if (active && fopAcM_GetName(a) == fpcNm_ARROW_e) arrow_ran(static_cast<daArrow_c*>(a));
        if (person.actor == a) {
            const cXyz was = a->current.pos;
            place_person(a);
            if (J3DModel* m = person.facing != nullptr && !fopAcM_CheckCondition(a, fopAcCnd_NOEXEC_e) ? model_of(a) : nullptr) {
                mDoMtx_stack_c::transS(a->current.pos); mDoMtx_stack_c::YrotM(s16(*person.facing - person.own));
                mDoMtx_stack_c::transM(-was.x, -was.y, -was.z);
                Mtx by; MTXCopy(mDoMtx_stack_c::get(), by); shift(m, by);
            }
        }
        if (person.facing != nullptr) *person.facing = person.own;
        person = {};
        if (const auto it = tracked.find(a); active && it != tracked.end()) { if (it->second.schema != nullptr) hush(it->second); else dug(it->second); }
        if (run.actor == nullptr || run.actor->actor != a) return;
        drop_marks(*run.actor);
        const bool watching = bystander.on;
        const Peer* lead = joined != 0 && run.shown ? lead_peer() : nullptr;
        bystander.end(joined != 0 && run.shown && (lead == nullptr || lead->stalled || lead_gone()));
        if (watching && run.shown) keep_skip();
        if (run.cued) uncue(a);
        if (run.lunged && lunging(a, 3)) swallowed = tick;
        run.actor->ran = !fopAcM_CheckCondition(a, fopAcCnd_NOEXEC_e);
        if (run.actor->ran) run.actor->pace = std::min((a->current.pos - a->old.pos).abs(), 150.0f);
        if (run.actor->ran && fopAcM_GetName(a) == fpcNm_B_OB_e) run.actor->trail = reinterpret_cast<b_ob_class*>(a)->field_0x2320;
        run.actor->live = tick;
        if (!run.replica && run.actor->owner == localId && (run.actor->schema->kind == 1 || run.actor->schema->kind == 3) && !fopAcM_IsExecuting(run.actor->pid))
            goneRepeats.emplace_back(8, run.actor->key);
        if (run.forced) fopAcM_OnCondition(a, fopAcCnd_NODRAW_e);
        if (!run.replica && run.actor->owner == localId && fopAcM_GetName(a) == fpcNm_B_BH_e) {
            const auto* head = reinterpret_cast<const b_bh_class*>(a);
            // The head sets this to 10 on the tick it eats.
            if (head->field_0x69e == 10) game::claim_eaten_bombs();
        }
        if (run.replica && run.actor->schema->kind == 3) fopAcM_cancelHookCarryNow(a);
        if (run.theirHook && !run.ourHook) fopAcM_cancelHookCarryNow(a);
        if (run.unhung) dComIfGp_setPlayerStatus1(0, 0x10000);
        unwield();
        if (run.steed != nullptr) run.steed->speedF = run.pace;
        return_teeth();
        if (run.replica) shake_off(a);
        if (run.stepped) { auto& clip = link()->mUnderFrameCtrl[0]; clip.setFrame(run.frame); clip.setRate(run.rate); }
        if (run.viewed) {
            // A scene that puts Link somewhere on its first tick means this one.
            if (const auto* l = link(); run.lent && (l->current.pos - run.at).abs() > 0.1f) {
                run.saved.position = vec(l->current.pos); run.saved.angle = ang(l->current.angle); run.saved.shape = ang(l->shape_angle);
            }
            apply_link(run.saved);
        }
        turn_human(a);
        glimpse_ran(a);
        begin_sword_fight(a);
        sTurn = -1;
        if (!run.replica && run.actor->owner == localId) swim_near(*run.actor);
        if (run.replica && run.numb && fopAcM_GetName(a) == fpcNm_B_GND_e && dComIfGp_getDoStatusForce() == 100) dComIfGp_setDoStatusForce(0, 0);
        if (push_door(a) != nullptr) door_ran(*run.actor);
        if (fopAcM_GetName(a) == fpcNm_E_PH_e && any_peer()) offer_bird(a);
        if (run.replica) { offer_dodge(*run.actor); call_telma(*run.actor); join_speech(*run.actor); offer_opening(a); offer_catch(a); ice_guard(a, dComIfGp_checkPlayerStatus0(0, ~0u)); }
        if (run.upright) link()->offPressedDamage();
        if (run.replica) { link()->field_0x342c = run.bitten.shove[0]; link()->field_0x3430 = run.bitten.shove[1]; }
        if (run.replica && is_plant(a)) {
            link()->field_0x28f8 = run.bitten.plant; g_dComIfG_gameInfo.play.mItemInfo.mItemLifeCount = run.bitten.hearts;
            link()->field_0x3400 = run.bitten.push[0]; link()->field_0x3404 = run.bitten.push[1];
        }
        if (run.replica && fopAcM_GetName(a) == fpcNm_B_DR_e) dMw_onPauseWindow();
        if (run.reined) drop_reins(run.held);
        const int stop = dScnPly_c::nextPauseTimer;
        dScnPly_c::nextPauseTimer = run.pause;
        if (stop > 0) {
            if (!run.replica) run.actor->freeze = stop;
            if (run.localHit || (!run.replica && run.remoteHit == nullptr)) linkFreeze = std::max(linkFreeze, stop - std::max(run.felt, 0));
        }
        unseed();
        Tracked& t = *run.actor;
        const bool tripped = run.tripped;
        run = {};
        if (tripped && !local.busy && !ridden_by_owner(t) && (t.tripped == 0 || tick - t.tripped > 90) &&
            (t.struck == 0 || tick - t.struck > 45)) { t.tripped = tick; take(t); }
    }
    void wield(const LinkView& v) {
        if (link() == nullptr) return;
        if (!run.swung) { run.swing = capture_link(); run.swung = true; }
        apply_swing(v);
    }
    void unwield() { if (run.swung) { apply_swing(run.swing); run.swung = false; } }
    void hit_begin(const dCcU_AtInfo* info) {
        if (hitDepth++ != 0 || run.actor == nullptr || link() == nullptr || info->mpCollider == nullptr) return;
        unwield(); hitter = nullptr;
        for (const auto& p : proxies)
            if (p && !p->own && static_cast<const cCcD_Obj*>(&p->sphere) == info->mpCollider) hitter = &p->view;
        if (hitter != nullptr) { hitSaved = capture_link(); apply_link(*hitter); }
    }
    void hit_end() {
        if (--hitDepth != 0 || hitter == nullptr) return;
        apply_link(hitSaved); wield(*std::exchange(hitter, nullptr));
    }

    void mark(u16 id, fopAc_ac_c* a, const cXyz* p, const csXyz* r, const cXyz* s, u32 type) {
        if (playingMark || !active || !any_peer() || run.actor != nullptr) return;
        uint64_t key = 0;
        if (a != nullptr) {
            const auto it = tracked.find(a);
            if (it == tracked.end() || it->second.schema == nullptr || separate(it->second)) return;
            key = it->second.key;
        } else if (!linkRunning || p == nullptr || separate_room(fopAcM_GetRoomNo(link()))) return;
        Mark m{}; m.id = nextId++; m.key = key; m.mark = id; m.type = type;
        if (p) { m.present |= 1; m.position = vec(*p); }
        if (r) { m.present |= 2; m.angle = ang(*r); }
        if (s) { m.present |= 4; m.scale = vec(*s); }
        repeats.emplace_back(4, m);
    }
    void play_mark(const Mark& m) {
        const auto it = byKey.find(m.key);
        if (it == byKey.end() ? !(m.present & 1) || (link() != nullptr && separate_room(fopAcM_GetRoomNo(link()))) : separate(tracked.at(it->second))) return;
        const cXyz p = xyz(m.position), s = xyz(m.scale); const csXyz r = ang(m.angle);
        auto* a = it == byKey.end() ? nullptr : const_cast<fopAc_ac_c*>(static_cast<const fopAc_ac_c*>(it->second));
        playingMark = true;
        dComIfGp_setHitMark(m.mark, a, m.present & 1 ? &p : nullptr, m.present & 2 ? &r : nullptr,
                            m.present & 4 ? &s : nullptr, m.type);
        playingMark = false;
    }

    uint64_t loaded_rooms() const {
        uint64_t r = 0;
        // A room behind a closed door keeps its map loaded but not what was in it.
        for (int i = 0; i < 64; ++i) if (dComIfGp_roomControl_checkStatusFlag(i, 1) && !dComIfGp_roomControl_checkStatusFlag(i, 8)) r |= 1ull << i;
        return r;
    }

    static uint64_t room_switches(int room) {
        const int zone = dComIfGp_roomControl_getZoneNo(room);
        if (zone < 0 || zone >= dSv_info_c::ZONE_MAX) return 0;
        const auto& bits = g_dComIfG_gameInfo.info.getZone(zone).getBit();
        uint64_t r = 0;
        for (int i = 0; i < dSv_info_c::ZONE_SWITCH; ++i) if (bits.isSwitch(i)) r |= 1ull << i;
        for (int i = 0; i < dSv_info_c::ONEZONE_SWITCH; ++i) if (bits.isOneSwitch(i)) r |= 1ull << (dSv_info_c::ZONE_SWITCH + i);
        return r;
    }
    void switch_read(int flag, int room) {
        constexpr int first = dSv_info_c::MEMORY_SWITCH + dSv_info_c::DAN_SWITCH;
        if (!run.replica || run.actor->schema->kind != 1 || flag < first || room < 0 || room > 63 ||
            flag >= first + dSv_info_c::ZONE_SWITCH + dSv_info_c::ONEZONE_SWITCH) return;
        const auto p = peers.find(run.actor->owner);
        if (p == peers.end() || p->second.stalled || !(p->second.rooms >> room & 1)) return;
        const auto s = p->second.switches.find(uint8_t(room));
        if (s == p->second.switches.end() || !(s->second >> (flag - first) & 1)) run.tripped = true;
    }

    void yield_to(Tracked& t, const std::string& peer, uint16_t epoch) {
        if (t.owner == peer) { t.epoch = epoch; return; }
        t.seam = t.captured && !t.owner.empty();
        if (t.owner == localId && fopAcM_GetName(t.actor) == fpcNm_B_OB_e && swallowing(t.actor)) swallowed = tick;
        t.owner = peer; t.epoch = epoch; t.ahead = false; t.silent = 0; t.nearer = 0; t.incoming.clear(); t.heard.clear();
    }

    bool used_up(const Tracked& t) {
        if (!gives_once(t.actor)) return false;
        if (!separate(t) && !local.solo && !dComIfGp_event_runCheck()) { dead.emplace(t.key, t.born.room_no); fopAcM_delete(t.actor); }
        return true;
    }
    void parse(const std::string& id, Peer& p, uint32_t sequence, std::span<const uint8_t> bytes) {
        Reader r{bytes};
        Blob blob;
        const uint32_t from = r.get<uint32_t>(); const uint64_t rooms = r.get<uint64_t>();
        std::map<uint8_t, uint64_t> switches;
        for (uint8_t n = r.get<uint8_t>(); n > 0 && r.ok; --n) { const uint8_t room = r.get<uint8_t>(); switches[room] = r.get<uint64_t>(); }
        const bool shows = r.get<uint8_t>() != 0;
        const Show onShow = shows ? r.get<Show>() : Show{};
        const uint32_t age = shows ? r.get<uint32_t>() : 0, asks = shows ? r.get<uint32_t>() : 0;
        const bool fyer = r.get<uint8_t>() != 0;
        const uint8_t theirSols = r.get<uint8_t>();
        std::map<uint64_t, std::vector<std::pair<uint16_t, Value>>> roomsState;
        for (uint8_t n = r.get<uint8_t>(); n > 0 && r.ok; --n) {
            auto& slots = roomsState[r.get<uint64_t>()];
            for (uint8_t i = r.get<uint8_t>(); i > 0 && r.ok; --i) { const uint16_t slot = r.get<uint16_t>(); slots.emplace_back(slot, r.get<Value>()); }
        }
        blob.pose = r.get<uint32_t>(); blob.view = r.get<LinkView>(); if (r.get<uint8_t>() != 0) blob.reins = r.get<Reins>();
        if (r.get<uint8_t>() != 0) blob.carry = r.get<Carry>();
        if (r.get<uint8_t>() != 0) blob.footing = r.get<Footing>();
        if (r.get<uint8_t>() != 0) blob.film = r.get<Film>();
        std::vector<Kin> kin;
        for (uint8_t n = r.get<uint8_t>(); n > 0 && r.ok; --n) kin.push_back(r.get<Kin>());
        const uint32_t ack = r.get<uint32_t>(); const uint64_t ackBits = r.get<uint64_t>();
        const uint16_t records = r.get<uint16_t>();
        if (!r.ok) return;
        if (sequence > p.latest) {
            if (from != p.scope || rooms == 0) p.since = tick;
            if (from != p.scope) { p.entered = {}; p.bits.clear(); p.light = {}; p.lost.clear(); }
            uint32_t top = 0;
            for (const auto& [key, slots] : roomsState) for (const auto& [slot, v] : slots)
                if (slot == kLight && v.set != 0 && v.stamp > top) { top = v.stamp; p.light = v; p.lit = sequence; }
            for (const auto& [key, slots] : roomsState) for (const auto& [slot, v] : slots)
                if (v.set != 0 && slot >= kBit && slot < kBit + dSv_info_c::MEMORY_SWITCH + dSv_info_c::DAN_SWITCH) p.bits[slot - kBit] = v.id != 0;
            enter(p.entered, rooms, tick);
            p.scope = from; p.rooms = rooms; p.sols = theirSols; p.switches = std::move(switches);
            p.show = onShow; p.showEnd = age < tick ? tick - age : 0; p.ask = asks; p.fyer = fyer; p.rooms_state = std::move(roomsState);
            p.view = blob.view; p.reins = blob.reins; p.carry = blob.carry;
            if (from == scope && scope != 0) for (const Kin& k : kin) { auto& m = missing[k.key]; m.kin = k; m.heard = tick; }
        }
        for (uint16_t i = 0; i < records && r.ok; ++i) {
            const uint64_t key = r.get<uint64_t>(); const uint16_t epoch = r.get<uint16_t>();
            Counted counted;
            for (uint8_t n = r.get<uint8_t>(); n > 0 && r.ok; --n) { const uint32_t who = r.get<uint32_t>(); counted[who] = r.get<uint32_t>(); }
            const uint8_t flags = r.get<uint8_t>(); const uint8_t age = r.get<uint8_t>();
            const Pack pack = flags & 32 ? r.get<Pack>() : Pack{};
            const uint16_t size = r.get<uint16_t>(); const uint8_t contacts = r.get<uint8_t>();
            Record rec; rec.epoch = epoch; rec.ran = flags & 1; rec.scene = flags & 2; rec.held = flags & 4; rec.show = flags & 8; rec.on = flags & 16; rec.grouped = flags & 32; rec.pack = pack; rec.counted = std::move(counted);
            for (uint8_t c = 0; c < contacts; ++c) rec.contacts.push_back(r.get<Contact>());
            if (!r.ok || r.bytes.size() - r.at < size) return;
            rec.state.assign(r.bytes.begin() + r.at, r.bytes.begin() + r.at + size); r.at += size;
            auto& history = p.receivedStates[key];
            if (age != 0) {
                const auto base = history.find(sequence - age);
                if (base == history.end() || base->second.size() != size) continue;
                for (size_t b = 0; b < size; ++b) rec.state[b] ^= base->second[b];
            }
            history[sequence] = rec.state;
            while (history.size() > 70) history.erase(history.begin());
            if (from == scope && p.scope == scope) claim(id, key, epoch, sequence > p.latest ? &rec.counted : nullptr);
            blob.records[key] = std::move(rec);
        }
        const uint8_t landedCount = r.get<uint8_t>();
        for (uint8_t i = 0; i < landedCount && r.ok; ++i) {
            const Landed l = {r.get<uint32_t>(), r.get<uint64_t>(), r.get<Contact>()};
            if (r.ok && !p.blobs.contains(l.when) && l.when > p.play) p.recovered[l.when][l.key].push_back(l.contact);
        }
        const uint8_t hits = r.get<uint8_t>();
        for (uint8_t i = 0; i < hits && r.ok; ++i) {
            const uint64_t key = r.get<uint64_t>();
            const Contact c = r.get<Contact>();
            const auto t = byKey.find(key);
            if (!r.ok || t == byKey.end() || c.attackerKind > kProjectile || c.attackerPeer != id_hash(id) || p.scope != scope) continue;
            Tracked& target = tracked.at(t->second);
            if (target.owner == localId) queue_hit(target, c);
        }
        const uint8_t markCount = r.get<uint8_t>();
        for (uint8_t i = 0; i < markCount && r.ok; ++i) {
            const Mark m = r.get<Mark>();
            if (r.ok && p.seenMarks.insert(m.id).second && p.scope == scope) play_mark(m);
        }
        const uint8_t shotCount = r.get<uint8_t>();
        for (uint8_t i = 0; i < shotCount && r.ok; ++i) {
            const Shot s = r.get<Shot>();
            if (r.ok && p.seenShots.insert(s.id).second && p.scope == scope && (s.type < 2 || s.type == 4) &&
                (s.param == 1 || s.param == 2) && p.shots.size() < 32) p.shots.push_back(s);
        }
        for (uint8_t n = r.get<uint8_t>(); n > 0 && r.ok; --n) {
            const auto puff = r.get<effects::Puff>();
            if (r.ok && p.scope == scope && scope != 0) effects::hear(id, puff, tick);
        }
        const uint8_t dropCount = r.get<uint8_t>();
        for (uint8_t i = 0; i < dropCount && r.ok; ++i) {
            Drop d; d.key = r.get<uint64_t>(); d.when = r.get<uint32_t>(); d.params = r.get<uint32_t>();
            d.position = r.get<Vec>(); d.angle = r.get<Angle>(); d.room = r.get<int8_t>();
            const uint16_t size = r.get<uint16_t>();
            if (!r.ok || r.bytes.size() - r.at < size) return;
            d.state.assign(r.bytes.begin() + r.at, r.bytes.begin() + r.at + size); r.at += size;
            if (p.scope != scope || seenDrops.contains(d.key) || taken.contains(d.key) || p.drops.size() >= 64 ||
                !lies(d.params) || !std::isfinite(d.position.x + d.position.y + d.position.z) ||
                std::ranges::any_of(p.drops, [&](const Drop& o) { return o.key == d.key; })) continue;
            p.drops.push_back(std::move(d));
        }
        const uint8_t takenCount = r.get<uint8_t>();
        for (uint8_t i = 0; i < takenCount && r.ok; ++i) {
            const uint64_t key = r.get<uint64_t>();
            if (r.ok && p.scope == scope) take_away(key);
        }
        const uint8_t goneCount = r.get<uint8_t>();
        for (uint8_t i = 0; i < goneCount && r.ok; ++i) {
            const uint64_t key = r.get<uint64_t>();
            const auto t = byKey.find(key);
            if (!r.ok || p.scope != scope || t == byKey.end()) continue;
            Tracked& target = tracked.at(t->second);
            if (used_up(target)) continue;
            if (target.owner == id && target.gone == 0) target.gone = fopAcM_GetName(target.actor) == fpcNm_E_BI_e ? 1 : 12;
        }
        const uint8_t grantCount = r.get<uint8_t>();
        for (uint8_t i = 0; i < grantCount && r.ok; ++i) {
            const Grant g = r.get<Grant>();
            const auto t = byKey.find(g.key);
            if (!r.ok || g.to != localHash || p.scope != scope || t == byKey.end()) continue;
            Tracked& target = tracked.at(t->second);
            if (separate(target) || target.owner == localId || g.epoch <= target.epoch) continue;
            target.fresh = false; target.owner = localId; target.epoch = g.epoch; target.nearer = 0; target.incoming.clear();
        }
        const uint16_t deadCount = r.get<uint16_t>();
        for (uint16_t i = 0; i < deadCount && r.ok; ++i) {
            const uint64_t key = r.get<uint64_t>();
            if (!r.ok || p.scope != scope) continue;
            p.lost[key] = tick;
            if (dead.contains(key)) continue;
            const auto t = byKey.find(key);
            if (t == byKey.end()) continue;
            Tracked& target = tracked.at(t->second);
            if (used_up(target)) continue;
            if (target.schema == nullptr || separate(target) || (solitary(target) && (local.solo || p.view.solo)) || target.owner == localId ||
                in_own_event(target) || target.schema->kind == 4) continue;
            if ((target.owner == id || (target.owner.empty() && is_fight(target))) && ++target.silent > 90) fopAcM_delete(target.actor);
        }
        if (r.get<uint8_t>() != 0) {
            const uint32_t group = r.get<uint32_t>(); const double at = r.get<double>();
            if (r.ok) hear_time(group, at);
        }
        for (uint8_t n = r.get<uint8_t>(); n > 0 && r.ok; --n) {
            const uint64_t key = r.get<uint64_t>(); const auto bits = r.get<std::array<int, 6>>();
            const auto t = byKey.find(key);
            if (!r.ok || p.scope != scope || t == byKey.end() || local.solo) continue;
            Tracked& target = tracked.at(t->second);
            if (fopAcM_GetName(target.actor) != fpcNm_Obj_Digpl_e || separate(target)) continue;
            for (size_t i = 0; i < bits.size(); ++i) static_cast<daObjDigpl_c*>(target.actor)->mUsedDigFlags[i] |= bits[i];
        }
        for (const bool fresh : {true, false}) {
            const uint8_t size = r.get<uint8_t>();
            if (!r.ok || r.bytes.size() - r.at < size) return;
            if (from == scope && scope != 0 && sequence > p.latest) grass::apply(r.bytes.subspan(r.at, size), fresh);
            r.at += size;
        }
        if (!r.ok) return;
        if (from == scope && scope != 0 && r.bytes.size() - r.at >= sizeof(uint32_t))
            geyserStart = std::min(geyserStart, int64_t(tick) - r.get<uint32_t>());
        for (auto& [key, sent] : p.sentStates) {
            for (auto s = sent.rbegin(); s != sent.rend(); ++s) {
                const uint32_t q = s->first;
                if (q == ack || (q < ack && ack - q <= 64 && (ackBits >> (ack - q - 1) & 1))) {
                    p.baseline[key] = q; break;
                }
            }
        }
        p.acked = std::max(p.acked, ack);
        if (sequence > p.latest) {
            const uint32_t shift = sequence - p.latest;
            p.received = shift >= 64 ? 0 : p.received << shift;
            if (p.latest != 0 && shift <= 64) p.received |= 1ull << (shift - 1);
            p.latest = sequence;
        } else if (p.latest - sequence <= 64 && sequence != p.latest) p.received |= 1ull << (p.latest - sequence - 1);
        p.silent = 0;
        p.recovered.erase(sequence);
        while (p.recovered.size() > 16) p.recovered.erase(p.recovered.begin());
        p.blobs[sequence] = std::move(blob);
        while (p.blobs.size() > 40) p.blobs.erase(p.blobs.begin());
    }

    void claim(const std::string& id, uint64_t key, uint16_t epoch, const Counted* counted) {
        const auto found = byKey.find(key);
        if (found == byKey.end()) return;
        Tracked& t = tracked.at(found->second);
        if (t.schema == nullptr || separate(t)) return;
        if (t.owner == id) { t.epoch = std::max(t.epoch, epoch); t.silent = 0; if (counted != nullptr) t.heard = *counted; return; }
        if (leading && in_cast(t) && t.owner == localId) { t.epoch = std::max(t.epoch, uint16_t(epoch + 1)); return; }
        const bool wins = t.owner.empty() || epoch > t.epoch ||
            (epoch == t.epoch && id_hash(id) < id_hash(t.owner));
        if (!wins) return;
        yield_to(t, id, epoch);
        if (counted != nullptr) t.heard = *counted;
    }

    static bool has_contacts(const Peer& p, uint32_t when) {
        if (p.recovered.contains(when)) return true;
        const auto b = p.blobs.find(when);
        return b != p.blobs.end() && std::ranges::any_of(b->second.records,
            [](const auto& r) { return !r.second.contacts.empty(); });
    }

    static bool scene_next(const Peer& p) {
        const auto b = p.blobs.find(p.play), n = p.blobs.find(p.play + 1);
        const auto staged = [](const auto& r) { return r.second.scene || r.second.show; };
        return b != p.blobs.end() && n != p.blobs.end() && !std::ranges::any_of(b->second.records, staged) &&
            std::ranges::any_of(n->second.records, staged);
    }

    void advance_playout() {
        for (auto& [id, p] : peers) {
            ++p.silent;
            if (p.blobs.empty()) continue;
            if (!p.playing) { p.playing = true; p.play = p.latest > uint32_t(p.delay) ? p.latest - p.delay : p.latest; continue; }
            p.stalled = p.play >= p.latest;
            if (p.stalled) { ++p.gap; p.excess = 0; continue; }
            // One hiccup passes by itself. A long silence is a player loading, which more buffer would not have covered.
            p.rough = std::max(p.rough - 1, 0);
            if (const int gap = std::exchange(p.gap, 0); gap > 0 && gap <= kFullBuffer) {
                if (p.rough > 0) p.delay = std::min(p.delay + 1, kFullBuffer);
                p.rough = kRoughTicks; p.calm = 0; p.spare = kFullBuffer;
            }
            ++p.play;
            const int lead = int(p.latest - p.play);
            p.spare = std::min(p.spare, lead);
            if (++p.calm > kSpareTicks) {
                if (p.spare >= 2 && p.delay > 2) --p.delay;
                p.calm = 0; p.spare = kFullBuffer;
            }
            if (lead > 20) p.play = p.latest - p.delay;
            else if (lead > p.delay) { if (++p.excess > 15 && !has_contacts(p, p.play) && !scene_next(p)) { ++p.play; p.excess = 0; } }
            else p.excess = 0;
        }
    }

    void match_children() {
        for (auto& [ptr, t] : tracked) {
            if (t.maker.empty()) continue;
            const uint32_t age = tick - t.made;
            const auto p = peers.find(t.maker);
            const bool found = !t.owner.empty() && t.owner != localId;
            if (t.schema == nullptr || (t.schema->kind != 1 && t.schema->kind != 3) || separate(t) || found || age > 60 || p == peers.end() || !in_scope(p->second)) {
                t.maker.clear(); continue;
            }
            if (age < 10 || p->second.blobs.empty()) continue;
            const auto& records = p->second.blobs.rbegin()->second.records;
            const auto same = std::ranges::find_if(records, [&](const auto& r) {
                return r.second.state.size() == t.schema->packedSize && !byKey.contains(r.first) && !dead.contains(r.first) &&
                    p->second.receivedStates[r.first].size() < 70; });
            if (same == records.end()) continue;
            byKey.erase(t.key); pidByKey.erase(t.key);
            t.key = same->first; byKey[t.key] = ptr; keyByPid[t.pid] = t.key; pidByKey[t.key] = t.pid;
            yield_to(t, t.maker, same->second.epoch);
            t.maker.clear();
        }
    }
    bool lacks(const Peer& p, uint64_t key) const { const auto l = p.lost.find(key); return l != p.lost.end() && tick - l->second < 70; }
    const std::string* runner(uint64_t key, uint32_t within) const {
        for (const auto& [id, p] : peers) {
            const auto s = p.receivedStates.find(key);
            if (in_scope(p) && s != p.receivedStates.end() && !s->second.empty() && s->second.rbegin()->first + within > p.latest) return &id;
        }
        return nullptr;
    }
    uint64_t replacement(const Tracked& t) const {
        if (fopAcM_GetName(t.actor) != fpcNm_E_BI_e) return 0;
        for (const auto& [ptr, o] : tracked) {
            auto* leaf = o.actor;
            if (fopAcM_GetName(leaf) != fpcNm_E_BI_LEAF_e || o.born.parent_id != t.pid || leaf->parentActorID != t.pid) continue;
            fopAcM_prm_class next{};
            next.base.parameters = (fopAcM_GetParam(leaf) & 0xFF) << 8 | 1;
            next.base.position = leaf->current.pos; next.base.angle = leaf->current.angle;
            next.base.setID = 0xFFFF; next.room_no = fopAcM_GetRoomNo(leaf);
            return birth_hash(fpcNm_E_BI_e, &next) | 0x8000000000000000ull;
        }
        return 0;
    }
    void clear_leftovers() {
        for (auto& [id, p] : peers) std::erase_if(p.lost, [&](const auto& l) { return tick - l.second >= 70; });
        for (auto& [ptr, t] : tracked) {
            if (t.schema == nullptr || t.schema->kind == 4 || is_fight(t) || separate(t) || t.destroyed || (solitary(t) && local.solo)) continue;
            const bool listed = std::ranges::any_of(peers, [&](const auto& e) {
                return in_scope(e.second) && lacks(e.second, t.key) && !(solitary(t) && e.second.view.solo); });
            if (!listed) { t.told = 0; continue; }
            if (t.told == 0) t.told = tick;
            if (t.actor == grabbed() || in_own_event(t) || runner(t.key, t.schema->kind == 1 ? 4 : 45) != nullptr) continue;
            if (const uint64_t next = replacement(t); next != 0 && next != t.key && !byKey.contains(next)) {
                if (const std::string* by = runner(next, 1); by != nullptr) {
                    const uint16_t epoch = epoch_of(peers.at(*by), next);
                    dead[t.key] = t.born.room_no; dead.erase(next);
                    std::erase_if(hits, [&](const Outgoing& h) { return h.key == t.key; });
                    byKey.erase(t.key); pidByKey.erase(t.key);
                    t.key = next; byKey[next] = ptr; keyByPid[t.pid] = next; pidByKey[next] = t.pid;
                    yield_to(t, *by, epoch);
                    t.counted.clear(); t.touched.clear(); t.maker.clear(); t.early = false; t.told = 0;
                    continue;
                }
            }
            if (tick - t.told < 15 || !t.owner.empty() || t.known || (t.born.base.setID == 0xFFFF && !t.early)) continue;
            t.captured = true; fopAcM_delete(t.actor);
        }
    }
    static uint16_t epoch_of(const Peer& p, uint64_t key) {
        for (auto b = p.blobs.rbegin(); b != p.blobs.rend(); ++b)
            if (const auto r = b->second.records.find(key); r != b->second.records.end()) return r->second.epoch;
        return 0;
    }
    void ownership() {
        for (auto& [ptr, t] : tracked) {
            if (t.schema == nullptr || separate(t)) continue;
            if (!t.owner.empty()) t.known = true;
            if (skip_pending() && (t.schema->kind == 1 || t.schema->kind == 3)) { t.waiting = 0; continue; }
            if (stray(t)) continue;
            if (solitary(t)) {
                if (local.solo) { if (t.owner == localId) t.owner.clear(); t.waiting = 0; continue; }
                if (const auto p = peers.find(t.owner); p != peers.end() && p->second.view.solo) t.owner.clear();
            }
            if (const Tracked* boss = boss_on(t); boss != nullptr) {
                if (boss->owner == localId) take_one(t);
                if (t.owner == localId || (t.owner.empty() && boss->owner != localId)) { t.waiting = 0; continue; }
            }
            if (t.owner == localId) {
                t.waiting = 0;
                if (fopAcM_GetName(t.actor) == fpcNm_E_WB_e || bird_rider(t) || heads_pack(t)) for (Tracked* m : mates(t)) {
                    m->apart = m->owner == localId ? 0 : m->apart + 1;
                    if (m->apart > 15) { take_one(*m); m->apart = 0; }
                }
                if (unseated(t)) remount(t); else handoff(t);
                continue;
            }
            if (t.owner.empty()) {
                if (t.schema->kind == 3 && other_boss_owner()) { t.waiting = 0; continue; }
                if ((is_fight(t) && paused()) || left_behind(t)) { t.waiting = 0; continue; }
                if (!t.known && t.told != 0 && tick - t.told < 20 && any_peer()) continue;
                const int delay = lead_gone() && in_cast(t) ? kClaimDelay : claim_delay(t), late = joined == 0 && !leading && t.schema->kind != 2 && shown_elsewhere(t.room) ? 40 : 0;
                if (++t.waiting > delay + late || !any_peer()) { t.owner = localId; if (delay == kClaimDelay) ++t.epoch; t.waiting = 0; t.fresh = false; }
                continue;
            }
            const auto p = peers.find(t.owner);
            if (p == peers.end() || !in_scope(p->second) || !has_room(p->second, t.room) || (!door_busy(t) && ++t.silent > kKeepAlive * 4)) {
                t.owner.clear(); t.waiting = kClaimDelay - int(localHash % 10);
            }
        }
        std::erase_if(grants, [&](const Grant& g) { return g.until < tick; });
    }
    bool other_boss_owner() const {
        return std::ranges::any_of(tracked, [&](const auto& e) {
            const Tracked& t = e.second;
            if (t.schema == nullptr || t.schema->kind != 3 || t.owner.empty() || t.owner == localId) return false;
            const auto p = peers.find(t.owner);
            return p != peers.end() && in_scope(p->second) && t.silent < kKeepAlive;
        });
    }
    void handoff(Tracked& t) {
        if (fixture(t) != 0 || sol(t.actor) >= 0) return;
        if (t.scene || in_scene(t.schema->kind, t.actor) || (own_show() && in_cast(t)) || bloat_scene(t.actor) > 0 || gives_soul(t.actor) || called(t.actor)) return;
        if (t.schema->kind == 3 && (!leads(t) || swallowing(t.actor) || swallowed != 0 || (local.grip & kGripHook))) return;
        if ((t.schema->kind == 2 && !local.busy) || t.actor == grabbed() || (t.schema->kind == 4 && talking(t.actor))) return;
        if ((t.schema->kind == 2 && boss_scene()) || local.rod == t.key ||
            chest_is(t.actor, daTbox2_c::ACTION_OPEN_DEMO_e) || chest_is(t.actor, daTbox2_c::ACTION_WAIT_e)) return;
        if (const auto* d = push_door(t.actor); d != nullptr && d->mMode == daObjPDoor_c::MODE_ROTATE) return;
        if (holding(t.actor) || clings(t.actor)) return;
        auto pair = mates(t);
        if (in_pack(t)) {
            const auto fights = [](const Tracked& m) { const int act = big_poe(m.actor)->mActionID; return act == ACT_ATTACK_d_a_e_po || act == ACT_DAMAGE_d_a_e_po || act == ACT_WOLF_BITE; };
            if (!heads_pack(t) || std::ranges::any_of(pair, [&](const Tracked* m) {
                    return holding(m->actor) || gives_soul(m->actor) || in_scene(1, m->actor) || (!local.busy && fights(*m)); }) || (!local.busy && fights(t))) return;
        }
        if (on_bird(t) && (swallowing(t.actor) || std::ranges::any_of(pair, [](const Tracked* m) { return holding(m->actor); }))) return;
        if (reins.boar == t.key || mount_of(t.actor) != uint32_t(fpcM_ERROR_PROCESS_ID_e) ||
            (reins.boar != 0 && std::ranges::any_of(pair, [&](const Tracked* m) { return m->key == reins.boar; }))) return;
        const auto distance = [&](const LinkView& v) {
            cXyz gap = xyz(v.position) - t.actor->current.pos;
            // He waits high above the arena before and after his fights.
            if (fopAcM_GetName(t.actor) == fpcNm_E_RDB_e) gap.y = 0.0f;
            return gap.abs(); };
        const bool hunted = phantom(t.actor) && others_sense(t), sensing = !local.busy && (local.grip & kSenses);
        const bool away = local.busy || (hunted && !sensing);
        const float mine = away ? 1e9f : distance(local);
        const std::string* best = nullptr; float bestDistance = 1e9f;
        for (const auto& [id, p] : peers) {
            if (!can_run(t, p) || lacks(p, t.key) || (phantom(t.actor) && (hunted || sensing) && !senses(t, p))) continue;
            if (const float d = distance(p.view); d < bestDistance) { bestDistance = d; best = &id; }
        }
        // The nearest player runs the enemy. An attack that never stops, like a flame, does not hold it back.
        const auto parts = colliders(t);
        const bool attack = std::ranges::any_of(parts, [](const dCcD_GObjInf* c) { return c->mObjAt.mSPrm & 1; });
        t.attacking = attack ? t.attacking + 1 : 0;
        const bool wants = best != nullptr && bestDistance + 150.0f < mine;
        t.nearer = wants ? t.nearer + 1 : 0;
        // A slow connection makes every switch show more, so there he has to stay nearer for longer.
        const int slow = best == nullptr ? 0 : std::clamp((int(tick - peers.at(*best).acked) - 4) * 3, 0, 45);
        if (t.nearer < (away ? 2 : 15 + slow)) return;
        if (!away) {
            if (attack && t.attacking < 60) return;
            const auto hit = [&](const Tracked& m) { return m.struck != 0 && tick - m.struck < 45; };
            if (hit(t) || std::ranges::any_of(pair, [&](const Tracked* m) { return hit(*m); })) return;
        }
        give(t, *best);
    }

    bool just_in(const Peer& p, int room) const { return tick - p.entered[place(room)] < 150; }
    void send_grass(Writer& w, Peer& p) {
        std::array<uint8_t, grass::kBytes> all;
        size_t size = 0;
        if (in_scope(p)) {
            const auto joining = [&] { for (int i = 0; i < 64; ++i) if (p.entered[i] != 0 && just_in(p, i)) return true; return false; };
            if (p.rooms != p.grassRooms || (p.grass == grass::kSlots && tick - p.grassWhen >= (joining() ? kKeepAlive : kGrassRepeat))) {
                p.grass = 0; p.grassRooms = p.rooms; p.grassWhen = tick;
            }
            size = grass::snapshot(all, p.grass, p.rooms);
        }
        const size_t fresh = in_scope(p) ? mownSize : 0;
        w.put(uint8_t(fresh)); w.bytes.insert(w.bytes.end(), mown.begin(), mown.begin() + fresh);
        w.put(uint8_t(size)); w.bytes.insert(w.bytes.end(), all.begin(), all.begin() + size);
    }
    void send_to(const std::string& id, Peer& p, const std::vector<effects::Puff>& puffs, const SendActorPacket& send) {
        Writer w;
        const uint64_t rooms = loaded_rooms();
        w.put(scope); w.put(rooms);
        const size_t switchesAt = w.bytes.size(); w.put(uint8_t{0});
        for (int i = 0; i < 64; ++i) if (rooms >> i & 1) if (const uint64_t bits = room_switches(i); bits != 0) {
            w.put(uint8_t(i)); w.put(bits); ++w.bytes[switchesAt];
        }
        const bool shows = show.serial != 0 || ask != 0;
        w.put(uint8_t(shows));
        if (shows) { w.put(show); w.put(tick - showEnd); w.put(ask); }
        w.put(uint8_t(fyer)); w.put(sols);
        send_rooms(w, p);
        w.put(poseSent); w.put(local); w.put(uint8_t(reins.boar != 0)); if (reins.boar != 0) w.put(reins);
        w.put(uint8_t(carry.key != 0)); if (carry.key != 0) w.put(carry);
        w.put(uint8_t(footing.floor != 0)); if (footing.floor != 0) w.put(footing);
        w.put(uint8_t(film.flags != 0)); if (film.flags != 0) w.put(film);
        send_kin(w, p);
        w.put(p.latest); w.put(p.received);
        const size_t countAt = w.bytes.size(); w.put(uint16_t{0});
        uint16_t count = 0;
        if (in_scope(p)) for (auto& [ptr, t] : tracked) {
            if (t.schema == nullptr || t.owner != localId || !t.captured || !t.fresh) continue;
            if ((t.schema->kind == 1 || t.schema->kind == 3) && (skip_pending() || dComIfGp_isEnableNextStage())) continue;
            if (t.room >= 0 && t.room < 64 && !(p.rooms >> t.room & 1)) continue;
            if ((t.schema->kind == 2 || t.schema->kind == 4) && tick - t.changed > 8 && (tick + t.pid) % (just_in(p, t.room) ? 8 : kKeepAlive) != 0) continue;
            if (goat(t) != nullptr && (tick + t.pid) % 8 != 0 && xyz(local.position).abs(t.actor->current.pos) > 600.0f) continue;
            auto& sent = p.sentStates[t.key];
            const auto base = p.baseline.find(t.key);
            const State* from = nullptr; uint8_t age = 0;
            if (base != p.baseline.end() && tick - base->second < 64) {
                const auto s = sent.find(base->second);
                if (s != sent.end() && s->second.size() == t.state.size()) { from = &s->second; age = uint8_t(tick - base->second); }
            }
            w.put(t.key); w.put(t.epoch); w.put(uint8_t(std::min<size_t>(t.counted.size(), 255)));
            for (int n = 0; const auto& [who, seq] : t.counted) if (n++ < 255) { w.put(who); w.put(seq); }
            w.put(uint8_t(int(t.ran) | (t.scene || t.placed ? 2 : 0) | t.held << 2 | t.show << 3 | chain_on(t.actor) << 4 | int(in_pack(t) && packVars.known()) << 5)); w.put(age);
            if (in_pack(t) && packVars.known()) w.put(t.pack);
            w.put(uint16_t(t.state.size())); w.put(uint8_t(std::min<size_t>(t.contacts.size(), 8)));
            for (size_t c = 0; c < std::min<size_t>(t.contacts.size(), 8); ++c) w.put(t.contacts[c]);
            const size_t at = w.bytes.size();
            w.bytes.insert(w.bytes.end(), t.state.begin(), t.state.end());
            if (from != nullptr) for (size_t b = 0; b < from->size(); ++b) w.bytes[at + b] ^= (*from)[b];
            sent[tick] = t.state;
            while (sent.size() > 64) sent.erase(sent.begin());
            ++count;
        }
        std::memcpy(w.bytes.data() + countAt, &count, 2);
        std::vector<const Landed*> recent;
        if (in_scope(p)) for (const Landed& l : landed) if (l.when < tick && recent.size() < 32) recent.push_back(&l);
        w.put(uint8_t(recent.size()));
        for (const Landed* l : recent) { w.put(l->when); w.put(l->key); w.put(l->contact); }
        std::vector<const Outgoing*> due;
        for (const Outgoing& h : hits) if (const auto it = byKey.find(h.key); it != byKey.end() && due.size() < 8) {
            const Tracked& t = tracked.at(it->second);
            if (t.owner == id && h.contact.seq > last_of(t.heard, localHash)) due.push_back(&h);
        }
        w.put(uint8_t(due.size()));
        for (const Outgoing* h : due) { w.put(h->key); w.put(h->contact); }
        const auto markCount = uint8_t(std::min<size_t>(repeats.size(), 24));
        w.put(markCount);
        for (uint8_t i = 0; i < markCount; ++i) w.put(repeats[i].second);
        const auto shotCount = uint8_t(std::min<size_t>(shotRepeats.size(), 16));
        w.put(shotCount);
        for (uint8_t i = 0; i < shotCount; ++i) w.put(shotRepeats[i].second);
        const auto puffCount = uint8_t(in_scope(p) ? std::min<size_t>(puffs.size(), 32) : 0);
        w.put(puffCount);
        for (uint8_t i = 0; i < puffCount; ++i) w.put(puffs[i]);
        std::vector<const Drop*> drops;
        if (in_scope(p)) for (const auto& [key, d] : ownDrops) if (!d.state.empty() && tick - d.when < 6 && drops.size() < 32) drops.push_back(&d);
        w.put(uint8_t(drops.size()));
        for (const Drop* d : drops) {
            w.put(d->key); w.put(d->when); w.put(d->params); w.put(d->position); w.put(d->angle); w.put(d->room);
            w.put(uint16_t(d->state.size())); w.bytes.insert(w.bytes.end(), d->state.begin(), d->state.end());
        }
        const auto takenCount = uint8_t(std::min<size_t>(takenRepeats.size(), 32));
        w.put(takenCount);
        for (uint8_t i = 0; i < takenCount; ++i) w.put(takenRepeats[i].second);
        const auto goneCount = uint8_t(std::min<size_t>(goneRepeats.size(), 32));
        w.put(goneCount);
        for (uint8_t i = 0; i < goneCount; ++i) w.put(goneRepeats[i].second);
        const auto grantCount = uint8_t(std::min<size_t>(grants.size(), 32));
        w.put(grantCount);
        for (uint8_t i = 0; i < grantCount; ++i) w.put(grants[i]);
        const size_t deadAt = w.bytes.size(); w.put(uint16_t{0});
        uint16_t deadCount = 0;
        for (const auto& [key, room] : dead) {
            if (deadCount >= 200 || !has_room(p, room) || tick % (just_in(p, room) ? 8 : kKeepAlive) != 0) continue;
            w.put(key); ++deadCount;
        }
        std::memcpy(w.bytes.data() + deadAt, &deadCount, 2);
        const bool tellTime = group.id != 0 && tick % (sky.howling ? 3 : 30) == 0;
        w.put(uint8_t(tellTime));
        if (tellTime) { w.put(group.id); w.put(group.at); }
        const size_t dugAt = w.bytes.size(); w.put(uint8_t{0});
        if (in_scope(p)) for (const auto& [ptr, t] : tracked) {
            const int room = t.born.room_no;
            if (fopAcM_GetName(t.actor) != fpcNm_Obj_Digpl_e || std::ranges::count(t.state, 0) == std::ssize(t.state) || w.bytes[dugAt] == 255 || !has_room(p, room) || separate(t) ||
                (tick - t.changed > 8 && tick % (just_in(p, room) ? 8 : kKeepAlive) != 0)) continue;
            w.put(t.key); w.bytes.insert(w.bytes.end(), t.state.begin(), t.state.end()); ++w.bytes[dugAt];
        }
        send_grass(w, p);
        if (stage == "F_SP110" && tick % 10 == 0) w.put(uint32_t(tick - geyserStart));

        std::vector<uint8_t> packed(ZSTD_compressBound(w.bytes.size()));
        const size_t size = ZSTD_compress(packed.data(), packed.size(), w.bytes.data(), w.bytes.size(), 3);
        if (ZSTD_isError(size)) return;
        const size_t parts = (size + kFragmentBytes - 1) / kFragmentBytes;
        if (parts > 255) return;
        for (size_t i = 0; i < parts; ++i) {
            Writer f; f.put(kPacketMagic); f.put(kVersion); f.put(tick); f.put(uint8_t(i)); f.put(uint8_t(parts));
            const size_t begin = i * kFragmentBytes, n = std::min(kFragmentBytes, size - begin);
            f.bytes.insert(f.bytes.end(), packed.begin() + begin, packed.begin() + begin + n);
            send(id, f.bytes); statBytes += f.bytes.size(); ++statPackets;
        }
    }

    void end_frame(const std::string& id, const std::vector<std::string>& connected, bool withBosses, uint32_t poseSequence, const SendActorPacket& send) {
        poseSent = poseSequence;
        if (localId != id) { localId = id; localHash = id_hash(id); for (auto& [p, t] : tracked) t.owner.clear(); }
        const bool joined = !active && !connected.empty();
        active = !connected.empty(); shareBosses = withBosses;
        if (joined || !active) { group = {}; group.since = tick; grass::reset(); effects::reset(); }
        if (g_env_light.nexttime != -1.0f) sky.staged = true;
        std::erase_if(peers, [&](const auto& p) { return std::ranges::find(connected, p.first) == connected.end(); });
        for (const auto& c : connected) peers.try_emplace(c);
        const char* name = dComIfGp_getStartStageName();
        const std::string now = name != nullptr && link() != nullptr ? name : "";
        if (now != stage) { stage = now; separateRooms = aloneRooms = 0; dead.clear(); entered = {}; grants.clear(); missing.clear(); summoned.clear(); solMade.clear(); solDropped.clear(); repeats.clear(); ownDrops.clear(); newDrops.clear();
            dropPids.clear(); seenDrops.clear(); taken.clear(); takenRepeats.clear(); goneRepeats.clear(); for (auto& [peer, p] : peers) p.drops.clear(); }
        const uint32_t was = scope;
        scope = stage.empty() ? 0 : place_hash();
        if (scope != 0) lastScope = scope;
        if (scope != was) { geyserStart = tick; grass::reset(); }
        if (loaded_rooms() == 0 || link() == nullptr) arrived = tick;
        if (joined) entered = {};
        enter(entered, loaded_rooms(), joined ? tick + 30 : tick);
        std::erase_if(dead, [&](const auto& e) { return e.second >= 0 && entered[place(e.second)] == 0; });
        local = capture_link();
        if (const auto it = tracked.find(rod_target()); it != tracked.end()) local.rod = it->second.key;
        if (link() != nullptr) if (const auto it = tracked.find(link()->field_0x281c.getActor()); it != tracked.end()) local.bite = it->second.key;
        reins = {};
        if (auto* boar = ridden_boar()) if (const auto it = tracked.find(boar); it != tracked.end()) {
            reins = capture_reins(); reins.boar = it->second.key;
            const int proc = link()->mProcID;
            auto* l = link();
            reins.seat = proc == daAlink_c::PROC_BOAR_RUN ? (l->mProcVar3.field_0x300e != 0 ? 2 : 1) :
                proc == daAlink_c::PROC_HORSE_RIDE || proc == daAlink_c::PROC_HORSE_GETOFF ? 0 : 1;
            for (int i = 0; i < 3; ++i) {
                reins.clips[i] = l->mUnderAnmHeap[i].getIdx(); reins.clips[i + 3] = l->mUpperAnmHeap[i].getIdx();
                reins.frames[i] = l->mUnderFrameCtrl[i].getFrame(); reins.frames[i + 3] = l->mUpperFrameCtrl[i].getFrame();
            }
            const int16_t joints[7] = {l->mBodyAngle.x, l->mBodyAngle.y, l->mBodyAngle.z,
                l->field_0x3088, l->field_0x308a, l->field_0x3080, l->field_0x3082};
            std::memcpy(reins.joints, joints, sizeof(joints));
            if (l->mpLinkModel != nullptr) {
                Mtx inverse, base; const MtxP root = l->mpLinkModel->getAnmMtx(0);
                MTXInverse(reinterpret_cast<e_wb_class*>(boar)->getRideMtx(), inverse);
                MTXConcat(inverse, l->mpLinkModel->getBaseTRMtx(), base);
                std::memcpy(reins.base, base, sizeof(reins.base));
                MTXInverse(l->mpLinkModel->getBaseTRMtx(), inverse);
                const cXyz at(root[0][3], root[1][3], root[2][3]); cXyz local;
                mDoMtx_multVec(inverse, &at, &local);
                reins.root[0] = local.x; reins.root[1] = local.y; reins.root[2] = local.z;
            }
        }
        carry = {};
        footing = capture_footing();
        if (active && link() != nullptr) {
            const auto& ground = link()->mLinkAcch.m_gnd;
            const auto* under = link()->mLinkAcch.ChkGroundHit() && dComIfG_Bgsp().ChkPolySafe(ground) ?
                dComIfG_Bgsp().GetActorPointer(ground) : nullptr;
            if (under != riding && (under == nullptr || touch(under))) riding = under;
            auto* partner = dComIfGp_event_runCheck() ? dComIfGp_event_getTalkPartner() : nullptr;
            const auto it = tracked.find(partner);
            const bool shared = it != tracked.end() && it->second.schema != nullptr && it->second.schema->kind == 4;
            const auto p = shared ? peers.find(it->second.owner) : peers.end();
            if (partner != nullptr && (!shared || (talking(partner) && (p == peers.end() || !p->second.view.busy)))) touch(partner);
            if (const auto held = tracked.find(grabbed()); held != tracked.end() && held->second.schema != nullptr && held->second.schema->kind == 4) touch(grabbed());
            carry = capture_carry();
        }
        if (linkFreeze > 0) { --linkFreeze; ++frozenTicks; }
        if (any_peer() && dScnPly_c::nextPauseTimer > 0) {
            linkFreeze = std::max<int>(linkFreeze, dScnPly_c::nextPauseTimer); dScnPly_c::nextPauseTimer = 0;
        }
        separate_fights();
        update_show();
        if (link() == nullptr) roamedAt = 0; else if (!dComIfGp_event_runCheck()) { roamed = link()->current.pos; roamedAt = tick; }
        tell_text();
        ride_away();
        take_off();
        keep_heads();
        hold_doors();
        make_missing();
        match_children();
        clear_leftovers();
        keep_sols();
        ownership();
        match_fixtures();
        hear_rooms();
        settle_rooms();
        follow_stallord();
        refresh_drops();
        std::erase_if(hits, [&](const Outgoing& h) { return tick - h.when > kHitMemory || !byKey.contains(h.key); });
        mownSize = 0;
        if (active) { grass::update(); mownSize = grass::changes(mown); }
        const auto& puffs = effects::outgoing(tick);
        for (auto& [peer, p] : peers) send_to(peer, p, puffs, send);
        effects::play(tick);
        while (!landed.empty() && landed.front().when + 2 <= tick) landed.pop_front();
        for (auto& r : repeats) --r.first;
        while (!repeats.empty() && repeats.front().first <= 0) repeats.pop_front();
        for (auto& s : shotRepeats) --s.first;
        while (!shotRepeats.empty() && shotRepeats.front().first <= 0) shotRepeats.pop_front();
        advance_playout();
        for (auto& t : goneRepeats) --t.first;
        while (!goneRepeats.empty() && goneRepeats.front().first <= 0) goneRepeats.pop_front();
        for (auto& [ptr, t] : tracked)
            if (t.gone > 0 && !in_own_event(t) && --t.gone == 0) { if (t.owner != localId) fopAcM_delete(t.actor); }
        for (auto& t : takenRepeats) --t.first;
        while (!takenRepeats.empty() && takenRepeats.front().first <= 0) takenRepeats.pop_front();
        launch_copies();
        place_drops();
        if (kTrace && tick % 300 == 0 && any_peer()) {
            size_t own = 0, copy = 0;
            for (const auto& [ptr, t] : tracked) if (t.schema != nullptr) (t.owner == localId ? own : copy)++;
            log_info("ActorSync own=" + std::to_string(own) + " copy=" + std::to_string(copy) +
                " kBps=" + std::to_string(statBytes / 10240.0) + " packets=" + std::to_string(statPackets) +
                " restored=" + std::to_string(statRestored) + " predicted=" + std::to_string(statPredicted) +
                " hits=" + std::to_string(statHits));
            statBytes = statPackets = statRestored = statPredicted = statHits = 0;
        }
        ++tick;
    }

    void receive(const std::string& id, std::span<const uint8_t> packet) {
        Reader r{packet};
        if (r.get<uint8_t>() != kPacketMagic || r.get<uint8_t>() != kVersion) return;
        const uint32_t sequence = r.get<uint32_t>();
        const uint8_t index = r.get<uint8_t>(), count = r.get<uint8_t>();
        if (!r.ok || count == 0 || index >= count) return;
        Peer& p = peers[id];
        if (p.blobs.contains(sequence)) return;
        if (p.latest > sequence + 600) { p = Peer{}; }
        auto& parts = p.fragments[sequence];
        parts.resize(count);
        if (index >= parts.size()) return;
        parts[index].assign(packet.begin() + r.at, packet.end());
        if (std::ranges::any_of(parts, [](const auto& x) { return x.empty(); })) {
            while (p.fragments.size() > 16) p.fragments.erase(p.fragments.begin());
            return;
        }
        std::vector<uint8_t> packed;
        for (const auto& x : parts) packed.insert(packed.end(), x.begin(), x.end());
        p.fragments.erase(sequence);
        const auto size = ZSTD_getFrameContentSize(packed.data(), packed.size());
        if (size == ZSTD_CONTENTSIZE_ERROR || size == ZSTD_CONTENTSIZE_UNKNOWN || size > (1u << 20)) return;
        std::vector<uint8_t> raw(static_cast<size_t>(size));
        const size_t got = ZSTD_decompress(raw.data(), raw.size(), packed.data(), packed.size());
        if (ZSTD_isError(got) || got != raw.size()) return;
        parse(id, p, sequence, raw);
    }
};

namespace {

ActorSync::Impl* sSync;

}  // namespace
int ActorSync::Impl::ask_skip(void*, int) { if (sSync != nullptr) sSync->ask = sSync->show.serial; return 0; }
namespace {
HookAction execute_pre(ModContext*, void* args, void* result, void*) {
    if (sSync == nullptr) return HOOK_CONTINUE;
    auto* a = static_cast<fopAc_ac_c*>(mods::arg<void*>(args, 0));
    if (a != nullptr && fopAcM_GetName(a) == fpcNm_Obj_BossWarp_e) sSync->stand_for_ending(a);
    if (sSync->goes_on(a) && game::live_menu::lift()) sSync->hold_orders(a);
    const bool runs = sSync->before(a);
    sSync->watch(ActorSync::Impl::kRunning, a);
    if (runs && sSync->active) effects::begin(a);
    if (runs) { sSync->lend(a, true); sSync->poe_runs(a); return HOOK_CONTINUE; }
    if (result != nullptr) *static_cast<int*>(result) = 1;
    return HOOK_SKIP_ORIGINAL;
}
void execute_post(ModContext*, void* args, void*, void*) {
    if (sSync == nullptr) return;
    auto* a = static_cast<fopAc_ac_c*>(mods::arg<void*>(args, 0));
    sSync->lend(a, false);
    effects::end();
    sSync->watched(ActorSync::Impl::kRunning);
    sSync->after(a);
    sSync->unhold_orders();
    game::live_menu::lower();
}
HookAction draw_pre(ModContext*, void* args, void*, void*) {
    if (sSync == nullptr) return HOOK_CONTINUE;
    auto* a = static_cast<fopAc_ac_c*>(mods::arg<void*>(args, 0));
    sSync->draw(a); sSync->lend(a, true); sSync->glimpse_draw(a, true); sSync->poe_draw(a, true);
    return HOOK_CONTINUE;
}
void draw_post(ModContext*, void* args, void*, void*) {
    if (sSync == nullptr) return;
    auto* a = static_cast<fopAc_ac_c*>(mods::arg<void*>(args, 0));
    sSync->poe_draw(a, false); sSync->glimpse_draw(a, false); sSync->lend(a, false); sSync->drawn(a);
}
HookAction person_pre(ModContext*, void* args, void*, void*) { if (sSync != nullptr) sSync->place_person(mods::arg<daNpcT_c*>(args, 0)); return HOOK_CONTINUE; }
HookAction person_f_pre(ModContext*, void* args, void*, void*) { if (sSync != nullptr) sSync->place_person(mods::arg<daNpcF_c*>(args, 0)); return HOOK_CONTINUE; }
bool is_boss(const fopAc_ac_c* a) {
    if (a == nullptr || sSync == nullptr) return false;
    if (const auto it = sSync->tracked.find(a); it != sSync->tracked.end() && it->second.schema != nullptr && it->second.schema->kind == 3) return true;
    const Schema* s = sSync->table.find(fopAcM_GetName(const_cast<fopAc_ac_c*>(a)));
    return s != nullptr && s->kind == 3;
}

HookAction sky_pre(ModContext*, void* args, void*, void*) { if (sSync != nullptr) sSync->sky_begin(mods::arg<void*>(args, 0)); return HOOK_CONTINUE; }
void sky_post(ModContext*, void*, void*, void*) { if (sSync != nullptr) sSync->sky_end(); }
void sky_made_post(ModContext*, void*, void*, void*) { if (sSync != nullptr) sSync->sky_made(); }
HookAction message_pre(ModContext*, void*, void* result, void*) {
    if (!bystander.on || (sSync != nullptr && sSync->joined != 0)) return HOOK_CONTINUE;
    *static_cast<fpc_ProcID*>(result) = fpcM_ERROR_PROCESS_ID_e; return HOOK_SKIP_ORIGINAL;
}
void text_post(ModContext*, void* args, void* result, void*) {
    if (sSync == nullptr || result == nullptr || bystander.on && sSync->joined == 0) return;
    if (!sSync->telling && sSync->run.actor == nullptr) return;
    const auto id = *static_cast<fpc_ProcID*>(result);
    if (id != 0 && id != fpcM_ERROR_PROCESS_ID_e && (sSync->leading || sSync->joined != 0)) sSync->told = int(mods::arg<u32>(args, 0));
}
HookAction order_pre(ModContext*, void* args, void* result, void*) {
    const auto* a = mods::arg<fopAc_ac_c*>(args, 0);
    if (sSync == nullptr || a == nullptr || sSync->may_order(sSync->orders_for(a))) return HOOK_CONTINUE;
    if (result != nullptr) *static_cast<s32*>(result) = 0;
    return HOOK_SKIP_ORIGINAL;
}
HookAction stage_pre(ModContext*, void* args, void*, void*) {
    const char* to = mods::arg<const char*>(args, 0);
    const char* from = dComIfGp_getStartStageName();
    if (sSync == nullptr || to == nullptr) return HOOK_CONTINUE;
    if (const auto a = sSync->arrival(to, from != nullptr ? from : "", mods::arg<s16>(args, 1), mods::arg<s8>(args, 2), mods::arg<s8>(args, 3)); a.stage != nullptr) {
        mods::arg_ref<const char*>(args, 0) = a.stage; mods::arg_ref<s16>(args, 1) = a.point;
        mods::arg_ref<s8>(args, 2) = a.room; mods::arg_ref<s8>(args, 3) = a.layer;
        if (std::strcmp(a.stage, "D_MN08D") != 0) {
            mods::arg_ref<u32>(args, 5) = 0; mods::arg_ref<int>(args, 6) = 1;
            if (std::strcmp(a.stage, "F_SP102") == 0) dComIfGs_setTransformStatus(0);
        }
    }
    if (const char* now = mods::arg<const char*>(args, 0); sSync->active && sSync->bosses() &&
        (std::strcmp(now, "D_MN09B") == 0 || std::strcmp(now, "D_MN09C") == 0 || (std::strcmp(now, "D_MN09A") == 0 && mods::arg<s16>(args, 1) == 21))) dComIfGs_setTransformStatus(0);
    Travel t{};
    std::strncpy(t.stage, mods::arg<const char*>(args, 0), sizeof(t.stage));
    t.point = mods::arg<s16>(args, 1); t.room = mods::arg<s8>(args, 2); t.layer = mods::arg<s8>(args, 3);
    t.speed = mods::arg<f32>(args, 4); t.mode = mods::arg<u32>(args, 5); t.setPoint = mods::arg<int>(args, 6); t.wipe = mods::arg<s8>(args, 7);
    t.angle = mods::arg<s16>(args, 8); t.always = mods::arg<int>(args, 9); t.wipeSpeed = mods::arg<int>(args, 10);
    sSync->scene_travels(t);
    return HOOK_CONTINUE;
}
HookAction skipper_pre(ModContext*, void*, void*, void*) {
    if (sSync) { sSync->skipping = true; sSync->watch(ActorSync::Impl::kSkipping, dComIfGp_event_getPt1()); }
    return HOOK_CONTINUE;
}
void skipper_post(ModContext*, void*, void* result, void*) {
    if (!sSync) return;
    sSync->skipping = false; sSync->watched(ActorSync::Impl::kSkipping);
    if (result != nullptr && *static_cast<bool*>(result)) sSync->scene_skipped();
    // Some bosses check this flag themselves, and would skip here without waiting for whoever runs the scene.
    if (sSync->joined != 0 && sSync->ask == sSync->show.serial) dComIfGp_getEvent()->offFlag2(8);
}
void scene_end_post(ModContext*, void*, void*, void*) {
    if (!sSync) return;
    sSync->scene_released();
    if (sSync->run.replica && sSync->run.shown && sSync->joined != 0) sSync->finished = sSync->show.serial;
}
HookAction create_pre(ModContext*, void* args, void*, void*) {
    auto* a = static_cast<fopAc_ac_c*>(mods::arg<void*>(args, 0));
    if (sSync != nullptr && fpcM_IsFirstCreating(a)) {
        if (fopAcM_GetName(a) == fpcNm_B_GND_e && sSync->on_foot()) dComIfGs_onSaveDunSwitch(1);
        sSync->created(a);
    }
    if (sSync != nullptr) { sSync->skip_opening(a); sSync->watch(ActorSync::Impl::kMaking, a); sSync->shield(a, true); sSync->sol_making(a); }
    return HOOK_CONTINUE;
}
HookAction remove_pre(ModContext*, void* args, void* result, void*) {
    if (sSync == nullptr) return HOOK_CONTINUE;
    auto* a = mods::arg<fopAc_ac_c*>(args, 0);
    // The birds of Argorok's second scene leave when no event runs, but the one who takes the scene over still needs them.
    if (a != nullptr && fopAcM_GetName(a) == fpcNm_E_PH_e && sSync->lead_gone() && !dComIfGp_event_runCheck())
        if (const int action = static_cast<daE_PH_c*>(a)->mAction; action == 4 || action == 5) {
            if (result != nullptr) *static_cast<s32*>(result) = 0;
            return HOOK_SKIP_ORIGINAL;
        }
    sSync->removed(a);
    return HOOK_CONTINUE;
}
void remove_post(ModContext*, void* args, void* result, void*) {
    if (sSync != nullptr && result != nullptr && *static_cast<s32*>(result) == 1) sSync->destroyed(mods::arg<fopAc_ac_c*>(args, 0));
}
void remove_id_post(ModContext*, void* args, void* result, void*) {
    if (sSync != nullptr && result != nullptr && *static_cast<s32*>(result) == 1) sSync->destroyed(mods::arg<fpc_ProcID>(args, 0));
}
void create_post(ModContext*, void* args, void* result, void*) { if (sSync != nullptr) {
    sSync->sol_made(static_cast<fopAc_ac_c*>(mods::arg<void*>(args, 0)), result != nullptr ? *static_cast<int*>(result) : 0);
    sSync->shield(nullptr, false); sSync->watched(ActorSync::Impl::kMaking); } }
HookAction delete_pre(ModContext*, void* args, void*, void*) {
    if (sSync != nullptr) sSync->sol_leaves(static_cast<fopAc_ac_c*>(mods::arg<void*>(args, 0)));
    return HOOK_CONTINUE;
}
void delete_post(ModContext*, void* args, void* result, void*) {
    if (sSync != nullptr) sSync->end_sol();
    if (sSync != nullptr && result != nullptr && *static_cast<int*>(result) == 1)
        sSync->deleted(mods::arg<void*>(args, 0));
}
HookAction hit_pre(ModContext*, void* args, void*, void*) { if (sSync) sSync->hit_begin(mods::arg<dCcU_AtInfo*>(args, 1)); return HOOK_CONTINUE; }
HookAction hit_sound_pre(ModContext*, void*, void* result, void*) {
    if (!sSync || !sSync->heard_before()) return HOOK_CONTINUE;
    if (result != nullptr) *static_cast<void**>(result) = nullptr;
    return HOOK_SKIP_ORIGINAL;
}
HookAction power_pre(ModContext*, void* args, void*, void*) { if (sSync) sSync->hit_begin(mods::arg<dCcU_AtInfo*>(args, 0)); return HOOK_CONTINUE; }
void hit_post(ModContext*, void*, void*, void*) { if (sSync) sSync->hit_end(); }
HookAction knight_pre(ModContext*, void* args, void*, void*) { if (sSync) sSync->knight_begin(mods::arg<daB_TN_c*>(args, 0)); return HOOK_CONTINUE; }
void knight_post(ModContext*, void*, void*, void*) { if (sSync) sSync->knight_end(); }
HookAction sword_pre(ModContext*, void* args, void*, void*) { if (sSync) sSync->sword_begin(mods::arg<daE_VA_c*>(args, 0)); return HOOK_CONTINUE; }
void sword_post(ModContext*, void*, void*, void*) { if (sSync) sSync->sword_end(); }
HookAction mark_pre(ModContext*, void* args, void*, void*) {
    effects::hold(true);
    return sSync != nullptr && sSync->sparked_before(mods::arg<u16>(args, 1), mods::arg<fopAc_ac_c*>(args, 2)) ? HOOK_SKIP_ORIGINAL : HOOK_CONTINUE;
}
void mark_post(ModContext*, void* args, void*, void*) {
    effects::hold(false);
    if (sSync) sSync->mark(mods::arg<u16>(args, 1), mods::arg<fopAc_ac_c*>(args, 2), mods::arg<const cXyz*>(args, 3),
        mods::arg<const csXyz*>(args, 4), mods::arg<const cXyz*>(args, 5), mods::arg<u32>(args, 6));
}
HookAction throw_pre(ModContext*, void* args, void* result, void*) {
    if (sSync == nullptr || sSync->throws_us(mods::arg_ref<s16>(args, 1))) return HOOK_CONTINUE;
    if (result != nullptr) *static_cast<bool*>(result) = false;
    return HOOK_SKIP_ORIGINAL;
}

HookAction crash_pre(ModContext*, void*, void*, void*) { return sSync != nullptr && sSync->run.replica ? HOOK_SKIP_ORIGINAL : HOOK_CONTINUE; }
HookAction bite_pre(ModContext*, void*, void* result, void*) {
    if (sSync == nullptr || (!sSync->run.replica && !sSync->run.swung)) return HOOK_CONTINUE;
    if (result != nullptr) *static_cast<bool*>(result) = false;
    return HOOK_SKIP_ORIGINAL;
}
HookAction damage_pre(ModContext*, void*, void*, void*) { return sSync != nullptr && sSync->run.replica ? HOOK_SKIP_ORIGINAL : HOOK_CONTINUE; }
HookAction jump_cut_pre(ModContext*, void*, void* result, void*) {
    if (sSync == nullptr || sTurn < 0 || result == nullptr) return HOOK_CONTINUE;
    *static_cast<BOOL*>(result) = sTurn;
    return HOOK_SKIP_ORIGINAL;
}
void senses_post(ModContext*, void*, void* result, void*) { if (sSync != nullptr && result != nullptr && sSync->sensed()) *static_cast<int*>(result) = 1; }
HookAction shock_pre(ModContext*, void*, void* result, void*) {
    if (sSync == nullptr || (!sSync->run.reined && !sSync->run.numb)) return HOOK_CONTINUE;
    if (result != nullptr) *static_cast<bool*>(result) = false;
    return HOOK_SKIP_ORIGINAL;
}
HookAction quake_pre(ModContext*, void*, void* result, void*) {
    if (sSync == nullptr || !sSync->run.numb) return HOOK_CONTINUE;
    if (result != nullptr) *static_cast<bool*>(result) = false;
    return HOOK_SKIP_ORIGINAL;
}

void shooting_post(ModContext*, void* args, void*, void*) {
    if (sSync != nullptr && sSync->active) sSync->arrow_ran(mods::arg<daArrow_c*>(args, 0));
}
HookAction reget_pre(ModContext*, void* args, void* result, void*) {
    if (!copied_arrow(mods::arg<daArrow_c*>(args, 0))) return HOOK_CONTINUE;
    if (result != nullptr) *static_cast<bool*>(result) = false;
    return HOOK_SKIP_ORIGINAL;
}
HookAction blast_pre(ModContext*, void* args, void*, void*) {
    auto* arrow = mods::arg<daArrow_c*>(args, 0);
    if (!copied_arrow(arrow)) return HOOK_CONTINUE;
    arrow->field_0x93f = 1;
    return HOOK_SKIP_ORIGINAL;
}

HookAction drop_pre(void* result, int item, bool pointer) {
    if (sSync == nullptr) return HOOK_CONTINUE;
    if (sSync->suppress_drop(item)) {
        if (result != nullptr) { if (pointer) *static_cast<void**>(result) = nullptr; else *static_cast<fpc_ProcID*>(result) = fpcM_ERROR_PROCESS_ID_e; }
        return HOOK_SKIP_ORIGINAL;
    }
    return HOOK_CONTINUE;
}
HookAction table_pre(ModContext*, void* args, void* result, void*) {
    // Another player's bomb cuts the same grass on his own screen and drops the item there.
    if (sSync == nullptr || !sSync->mowing || !game::remote_blast(*mods::arg<const cXyz*>(args, 0))) return drop_pre(result, -1, false);
    if (result != nullptr) *static_cast<fpc_ProcID*>(result) = fpcM_ERROR_PROCESS_ID_e;
    return HOOK_SKIP_ORIGINAL;
}
HookAction item_pre(ModContext*, void* args, void* result, void*) {
    return drop_pre(result, mods::arg<int>(args, 1), false);
}
void item_post(ModContext*, void* args, void* result, void*) {
    if (sSync == nullptr || result == nullptr || sSync->lineage != Lineage::mine || !lies(uint32_t(mods::arg<int>(args, 6)) << 24)) return;
    const auto pid = *static_cast<fpc_ProcID*>(result);
    for (int i = 0; i < (mods::arg<int>(args, 1) == dItemNo_TRIPLE_HEART_e ? 3 : 1); ++i) sSync->dropPids.insert(pid - i);
}
HookAction direct_pre(ModContext*, void* args, void* result, void*) {
    return drop_pre(result, mods::arg<int>(args, 1), true);
}
void taken_post(ModContext*, void* args, void*, void*) {
    if (sSync != nullptr) sSync->item_taken(mods::arg<daItem_c*>(args, 0));
}

HookAction camera_tag_pre(ModContext*, void* args, void*, void*) {
    const auto* tag = mods::arg<fopAc_ac_c*>(args, 1);
    return sSync != nullptr && tag != nullptr && sSync->rider_view(tag) ? HOOK_SKIP_ORIGINAL : HOOK_CONTINUE;
}
void approval_post(ModContext*, void*, void* result, void*) {
    if (sSync == nullptr || result == nullptr || !sSync->run.replica || link() == nullptr) return;
    if (sSync->run.shown) { *static_cast<int*>(result) = 2; return; }
    if (link()->mProcID != daAlink_c::PROC_GET_ITEM && !ActorSync::Impl::standing_by()) return;
    const auto p = sSync->peers.find(sSync->run.actor->owner);
    if (p != sSync->peers.end() && !p->second.view.busy) *static_cast<int*>(result) = 2;
}
// A bomb enemy caught by hand, boomerang or clawshot turns into the catcher's bomb; everyone else is shown that one.
HookAction fast_create_pre(ModContext*, void* args, void* result, void*) {
    if (sSync == nullptr || !sSync->run.replica || mods::arg<s16>(args, 0) != fpcNm_NBOMB_e) return HOOK_CONTINUE;
    const u32 kind = mods::arg<u32>(args, 1);
    if (kind < dBomb_c::PRM_ENEMY_BOMB || kind > dBomb_c::PRM_ENEMY_WATER_BOMB_HOOKSHOT) return HOOK_CONTINUE;
    if (result != nullptr) *static_cast<fopAc_ac_c**>(result) = nullptr;
    return HOOK_SKIP_ORIGINAL;
}
void switch_post(ModContext*, void* args, void* result, void*) {
    if (sSync != nullptr && sSync->run.replica && result != nullptr && *static_cast<BOOL*>(result))
        sSync->switch_read(mods::arg<int>(args, 1), mods::arg<int>(args, 2));
}
HookAction hush() { return sSync != nullptr && sSync->run.replica && (sSync->run.hushed || sSync->is_fight(*sSync->run.actor)) ? HOOK_SKIP_ORIGINAL : HOOK_CONTINUE; }
HookAction bgm_start_pre(ModContext*, void* args, void*, void*) {
    if (mods::arg<u32>(args, 1) != 0x200005D && hush() == HOOK_SKIP_ORIGINAL) return HOOK_SKIP_ORIGINAL;
    sMood[0] = {}; return HOOK_CONTINUE;
}
HookAction bgm_stop_pre(ModContext*, void* args, void*, void*) {
    if (hush() == HOOK_CONTINUE) return HOOK_CONTINUE;
    ActorSync::Impl::fade_stream(mods::arg<u32>(args, 1)); return HOOK_SKIP_ORIGINAL;
}
HookAction sub_start_pre(ModContext*, void*, void*, void*) { return hush(); }
HookAction sub_stop_pre(ModContext*, void*, void*, void*) {
    if (hush() == HOOK_SKIP_ORIGINAL) return HOOK_SKIP_ORIGINAL;
    sMood[1] = {}; return HOOK_CONTINUE;
}
HookAction bgm_status_pre(ModContext*, void* args, void*, void*) {
    if (hush() == HOOK_SKIP_ORIGINAL) return HOOK_SKIP_ORIGINAL;
    sMood[0] = {Z2GetAudioMgr()->getMainBgmID(), int16_t(mods::arg<s32>(args, 1))}; return HOOK_CONTINUE;
}
HookAction sub_status_pre(ModContext*, void* args, void*, void*) {
    if (hush() == HOOK_SKIP_ORIGINAL) return HOOK_SKIP_ORIGINAL;
    sMood[1] = {Z2GetAudioMgr()->getSubBgmID(), int16_t(mods::arg<s32>(args, 1))}; return HOOK_CONTINUE;
}
void push_post(ModContext*, void* args, void* result, void*) {
    if (sSync != nullptr && result != nullptr) sSync->touch(*static_cast<fopAc_ac_c**>(result));
}

}  // namespace

ActorSync::ActorSync() : impl_(std::make_unique<Impl>()) {}
ActorSync::~ActorSync() { shutdown(); }

bool copied_arrow(const void* actor) {
    return sSync != nullptr && actor != nullptr && sSync->copies.contains(fopAcM_GetID(actor));
}
bool sync_running() { return sSync != nullptr && sSync->active && sSync->any_peer(); }

bool separate_fight(int room) { return sSync != nullptr && sSync->separate_room(room); }

bool carried_place(const void* actor, float (&at)[3]) {
    if (sSync == nullptr) return false;
    const auto it = sSync->tracked.find(actor);
    if (it == sSync->tracked.end() || !it->second.hand.on || sSync->carrier(it->second, true).what == nullptr) return false;
    at[0] = it->second.stood.x; at[1] = it->second.stood.y; at[2] = it->second.stood.z;
    return true;
}

void present_carried(const std::string& peerId, const float (&by)[3]) {
    if (sSync == nullptr || !sSync->active) return;
    const auto move = [&](MtxP at) {
        Mtx shown;
        if (!dusk::frame_interp::lookup_replacement(at, shown)) return;
        shown[0][3] += by[0]; shown[1][3] += by[1]; shown[2][3] += by[2];
        dusk::frame_interp::override_replacement(at, shown);
    };
    const auto move_model = [&](J3DModel* m) {
        move(m->mPresentationBase);
        for (u16 i = 0; i < m->getModelData()->getJointNum(); ++i) move(m->getAnmMtx(i));
        for (u16 i = 0; i < m->getModelData()->getWEvlpMtxNum(); ++i) move(m->getWeightAnmMtx(i));
    };
    for (const auto& [ptr, t] : sSync->tracked) {
        if (!t.hand.follows) continue;
        const auto c = sSync->carrier(t, true);
        J3DModel* m = c.what != nullptr && *c.who == peerId ? model_of(t.actor) : nullptr;
        if (m == nullptr) continue;
        move_model(m);
        if (fopAcM_GetName(t.actor) == fpcNm_OBJ_KANBAN2_e)
            for (J3DModel* part : static_cast<daObj_Kanban2_c*>(t.actor)->mpPartModel) if (part != nullptr && part != m) move_model(part);
    }
}

uint64_t floor_shift(const std::string& peerId, const float (&from)[3], float (&by)[3]) {
    by[0] = by[1] = by[2] = 0.0f;
    if (sSync == nullptr || !sSync->active) return 0;
    const auto p = sSync->peers.find(peerId);
    if (p == sSync->peers.end() || !sSync->in_scope(p->second)) return 0;
    const Blob* shown = ActorSync::Impl::shown_blob(peerId, p->second);
    if (shown == nullptr || shown->footing.floor == 0) return 0;
    const auto it = sSync->byKey.find(shown->footing.floor);
    if (it == sSync->byKey.end()) return 0;
    const auto t = sSync->tracked.find(it->second);
    if (t == sSync->tracked.end() || sSync->separate(t->second)) return 0;
    dBgW* floor = moving_floor(t->second.actor, shown->footing.part);
    if (floor == nullptr) return 0;
    Mtx there, inverse;
    std::memcpy(there, shown->footing.at, sizeof(there));
    if (MTXInverse(there, inverse) == 0) return 0;
    const cXyz stood(from[0], from[1], from[2]);
    cXyz local, here;
    mDoMtx_multVec(inverse, &stood, &local);
    // Updates can be a tick apart, so how high he stands comes from the one the floor came with.
    const cXyz sent = xyz(shown->view.position);
    cXyz own;
    mDoMtx_multVec(inverse, &sent, &own);
    if (std::abs(own.y - local.y) < 60.0f) local.y = own.y;
    mDoMtx_multVec(floor->GetBaseMtxP(), &local, &here);
    const cXyz shift = here - stood;
    if (!(shift.abs() <= kFloorLimit)) return 0;
    by[0] = shift.x; by[1] = shift.y; by[2] = shift.z;
    return shown->footing.floor;
}

bool rider_seat(const std::string& peerId, RiderPose& pose) {
    if (sSync == nullptr) return false;
    const auto p = sSync->peers.find(peerId);
    if (p == sSync->peers.end() || !sSync->in_scope(p->second)) return false;
    const auto blob = p->second.blobs.find(p->second.play);
    const Reins& reins = blob != p->second.blobs.end() ? blob->second.reins : p->second.reins;
    const auto it = sSync->byKey.find(reins.boar);
    if (reins.boar == 0 || reins.seat == 0 || it == sSync->byKey.end()) return false;
    auto* a = const_cast<fopAc_ac_c*>(static_cast<const fopAc_ac_c*>(it->second));
    if (fopAcM_GetName(a) != fpcNm_E_WB_e || sSync->tracked.at(a).owner != peerId) return false;
    auto* boar = reinterpret_cast<e_wb_class*>(a);
    if (boar->getModel() == nullptr) return false;
    const cXyz offset = reins.seat == 2 ? cXyz(-30.0f, -18.0f, 0.0f) : cXyz(0.0f, 15.0f, 0.0f);
    cXyz seat; csXyz turn;
    mDoMtx_multVec(boar->getRideMtx(), &offset, &seat);
    mDoMtx_MtxToRot(boar->getRideMtx(), &turn);
    pose.position[0] = seat.x; pose.position[1] = seat.y; pose.position[2] = seat.z;
    pose.angle[0] = s16(-turn.z); pose.angle[1] = s16(turn.y + 0x4000); pose.angle[2] = turn.x;
    Mtx local, base; std::memcpy(local, reins.base, sizeof(local));
    MTXConcat(boar->getRideMtx(), local, base); std::memcpy(pose.base, base, sizeof(pose.base));
    std::memcpy(pose.root, reins.root, sizeof(pose.root)); std::memcpy(pose.frames, reins.frames, sizeof(pose.frames));
    std::memcpy(pose.clips, reins.clips, sizeof(pose.clips)); std::memcpy(pose.joints, reins.joints, sizeof(pose.joints));
    return true;
}

bool ActorSync::initialize() {
    impl_->table.load();
    if (const Schema* boar = impl_->table.find(fpcNm_E_WB_e)) { impl_->kingBoar = *boar; impl_->kingBoar.kind = 3; }
    if (const Schema* rider = impl_->table.find(fpcNm_E_RD_e)) { impl_->kingRider = *rider; impl_->kingRider.kind = 3; }
    const Schema* dragon = impl_->table.find(fpcNm_B_DR_e);
    if (const Schema* opening = impl_->table.find(fpcNm_L7ODR_e)) { impl_->dragonOpening = *opening; if (dragon != nullptr) impl_->dragonOpening.kind = dragon->kind; }
    if (const Schema* rider = impl_->table.find(fpcNm_E_MB_e)) { impl_->bombRider = *rider; impl_->bombRider.kind = 3; }
    if (const Schema* door = impl_->table.find(fpcNm_Obj_PushDoor_e); door != nullptr && !door->fields.empty()) { impl_->pushDoor = *door; impl_->pushDoor.kind = 2; }
    sSync = impl_.get();
    int failed = 0;
    const auto find = [](const char* name, const char* full, auto*& out) {
        for (const char* n : {name, full}) {
            void* at = nullptr; HookSymbolFlags flags{};
            if (svc_hook->resolve(mod_ctx, n, &at, &flags) == MOD_OK && at != nullptr && (flags & HOOK_SYMBOL_DATA)) { out = static_cast<std::remove_reference_t<decltype(out)>>(at); return; }
        }
        log_info(std::string("ActorSync variable not found ") + name);
    };
    find("mAttackNo", "_ZL9mAttackNo", packVars.attacker); find("mRollHp", "_ZL7mRollHp", packVars.health);
    find("mRollCount", "_ZL10mRollCount", packVars.count); find("mRollPlus", "_ZL9mRollPlus", packVars.step);
    find("mRollDemoFlag", "_ZL13mRollDemoFlag", packVars.demo); find("mHaba", "_ZL5mHaba", packVars.width);
    find("mStartFlag", "_ZL10mStartFlag", impl_->handsAwake);
    const auto need = [&](const char* name, ModResult r) {
        if (r != MOD_OK) { ++failed; log_info(std::string("ActorSync hook failed ") + name); } };
    need("execute", mods::hook::add_pre<SyncExecute>(&execute_pre));
    need("execute post", mods::hook::add_post<SyncExecute>(&execute_post));
    need("create", mods::hook::add_pre<SyncCreate>(&create_pre));
    need("create post", mods::hook::add_post<SyncCreate>(&create_post));
    need("remove", mods::hook::add_pre<SyncRemove>(&remove_pre));
    need("remove post", mods::hook::add_post<SyncRemove>(&remove_post));
    need("remove id", mods::hook::add_post<SyncRemoveId>(&remove_id_post));
    need("music start", mods::hook::add_pre<SyncBgmStart>(&bgm_start_pre));
    need("music stop", mods::hook::add_pre<SyncBgmStop>(&bgm_stop_pre));
    need("music status", mods::hook::add_pre<SyncBgmStatus>(&bgm_status_pre));
    need("sub start", mods::hook::add_pre<SyncSubStart>(&sub_start_pre));
    need("sub stop", mods::hook::add_pre<SyncSubStop>(&sub_stop_pre));
    need("sub status", mods::hook::add_pre<SyncSubStatus>(&sub_status_pre));
    need("delete start", mods::hook::add_pre<SyncDelete>(&delete_pre));
    need("delete", mods::hook::add_post<SyncDelete>(&delete_post));
    need("hit", mods::hook::add_pre<SyncHitCheck>(&hit_pre));
    need("hit sound", mods::hook::add_pre<SyncHitSound>(&hit_sound_pre));
    need("hit post", mods::hook::add_post<SyncHitCheck>(&hit_post));
    need("power", mods::hook::add_pre<SyncPowerCheck>(&power_pre));
    need("power post", mods::hook::add_post<SyncPowerCheck>(&hit_post));
    need("mark", mods::hook::add_post<SyncHitMark>(&mark_post));
    need("mark start", mods::hook::add_pre<SyncHitMark>(&mark_pre));
    if (!effects::install()) log_info("ActorSync hook failed effects");
    need("push", mods::hook::add_post<SyncPush>(&push_post));
    need("throw", mods::hook::add_pre<SyncThrowDamage>(&throw_pre));
    need("bite", mods::hook::add_pre<SyncBite>(&bite_pre));
    need("player damage", mods::hook::add_pre<SyncPlayerDamage>(&damage_pre));
    need("jump cut", mods::hook::add_pre<SyncJumpCut>(&jump_cut_pre));
    need("shooting", mods::hook::add_post<SyncShooting>(&shooting_post));
    need("reget", mods::hook::add_pre<SyncReget>(&reget_pre));
    need("blast", mods::hook::add_pre<SyncArrowBlast>(&blast_pre));
    need("table drop", mods::hook::add_pre<SyncTableDrop>(&table_pre));
    need("item drop", mods::hook::add_pre<SyncItemDrop>(&item_pre));
    need("item drop post", mods::hook::add_post<SyncItemDrop>(&item_post));
    need("direct drop", mods::hook::add_pre<SyncDirectDrop>(&direct_pre));
    need("simple drop", mods::hook::add_pre<SyncSimpleDrop>(&direct_pre));
    need("item taken", mods::hook::add_post<SyncItemTaken>(&taken_post));
    need("approval", mods::hook::add_post<SyncApproval>(&approval_post));
    need("camera tag", mods::hook::add_pre<SyncCameraTag>(&camera_tag_pre));
    need("order", mods::hook::add_pre<SyncOrder>(&order_pre));
    need("title", mods::hook::add_pre<SyncTitle>(&message_pre));
    need("text", mods::hook::add_pre<SyncText>(&message_pre));
    need("text post", mods::hook::add_post<SyncText>(&text_post));
    need("quake", mods::hook::add_pre<SyncQuake>(&quake_pre));
    need("next stage", mods::hook::add_pre<SyncNextStage>(&stage_pre));
    need("skipper", mods::hook::add_pre<SyncSkipper>(&skipper_pre));
    need("skipper post", mods::hook::add_post<SyncSkipper>(&skipper_post));
    need("scene end", mods::hook::add_post<SyncSceneEnd>(&scene_end_post));
    need("switch", mods::hook::add_post<SyncSwitch>(&switch_post));
    need("fast create", mods::hook::add_pre<SyncFastCreate>(&fast_create_pre));
    need("senses", mods::hook::add_post<SyncSenses>(&senses_post));
    need("shock", mods::hook::add_pre<SyncShock>(&shock_pre));
    if (failed != 0) { shutdown(); return false; }
    if (mods::hook::add_post<SyncSky>(&sky_post) != MOD_OK || mods::hook::add_pre<SyncSky>(&sky_pre) != MOD_OK)
        log_info("ActorSync hook failed sky");
    if (mods::hook::add_pre<SyncRollCrash>(&crash_pre) != MOD_OK) log_info("ActorSync hook failed roll crash");
    if (mods::hook::add_post<SyncSkyMade>(&sky_made_post) != MOD_OK) log_info("ActorSync hook failed sky made");
    if (mods::hook::add_post<SyncKnightHit>(&knight_post) != MOD_OK || mods::hook::add_pre<SyncKnightHit>(&knight_pre) != MOD_OK) log_info("ActorSync hook failed knight");
    if (mods::hook::add_post<SyncSwordOpen>(&sword_post) != MOD_OK || mods::hook::add_pre<SyncSwordOpen>(&sword_pre) != MOD_OK) log_info("ActorSync hook failed sword");
    if (mods::hook::add_post<SyncDraw>(&draw_post) != MOD_OK || mods::hook::add_pre<SyncDraw>(&draw_pre) != MOD_OK) log_info("ActorSync hook failed draw");
    if (mods::hook::add_pre<SyncPersonPlace>(&person_pre) != MOD_OK || mods::hook::add_pre<SyncPersonPlaceF>(&person_f_pre) != MOD_OK)
        log_info("ActorSync hook failed people");
    impl_->ready = true;
    if (kTrace) log_info("ActorSync ready schemas=" + std::to_string(impl_->table.size()));
    return true;
}
void ActorSync::shutdown() {
    if (sSync != impl_.get() || sSync == nullptr) return;
    sSync = nullptr;
    effects::uninstall();
    mods::hook::uninstall<SyncDraw>(); mods::hook::uninstall<SyncPersonPlace>(); mods::hook::uninstall<SyncPersonPlaceF>();
    mods::hook::uninstall<SyncExecute>(); mods::hook::uninstall<SyncCreate>(); mods::hook::uninstall<SyncDelete>(); mods::hook::uninstall<SyncSky>(); mods::hook::uninstall<SyncSkyMade>();
    mods::hook::uninstall<SyncHitCheck>(); mods::hook::uninstall<SyncHitSound>(); mods::hook::uninstall<SyncKnightHit>(); mods::hook::uninstall<SyncSwordOpen>(); mods::hook::uninstall<SyncPowerCheck>();
    mods::hook::uninstall<SyncHitMark>(); mods::hook::uninstall<SyncThrowDamage>(); mods::hook::uninstall<SyncRollCrash>(); mods::hook::uninstall<SyncBite>(); mods::hook::uninstall<SyncPlayerDamage>(); mods::hook::uninstall<SyncJumpCut>();
    mods::hook::uninstall<SyncPush>(); mods::hook::uninstall<SyncShock>(); mods::hook::uninstall<SyncSenses>();
    mods::hook::uninstall<SyncReget>(); mods::hook::uninstall<SyncShooting>(); mods::hook::uninstall<SyncArrowBlast>();
    mods::hook::uninstall<SyncTableDrop>(); mods::hook::uninstall<SyncItemDrop>(); mods::hook::uninstall<SyncDirectDrop>();
    mods::hook::uninstall<SyncSimpleDrop>(); mods::hook::uninstall<SyncItemTaken>(); mods::hook::uninstall<SyncApproval>(); mods::hook::uninstall<SyncCameraTag>(); mods::hook::uninstall<SyncNextStage>(); mods::hook::uninstall<SyncTitle>(); mods::hook::uninstall<SyncText>(); mods::hook::uninstall<SyncQuake>(); mods::hook::uninstall<SyncOrder>(); mods::hook::uninstall<SyncSwitch>(); mods::hook::uninstall<SyncSkipper>(); mods::hook::uninstall<SyncSceneEnd>(); mods::hook::uninstall<SyncFastCreate>();
    mods::hook::uninstall<SyncRemove>(); mods::hook::uninstall<SyncRemoveId>(); mods::hook::uninstall<SyncBgmStart>(); mods::hook::uninstall<SyncBgmStop>(); mods::hook::uninstall<SyncBgmStatus>();
    mods::hook::uninstall<SyncSubStart>(); mods::hook::uninstall<SyncSubStop>(); mods::hook::uninstall<SyncSubStatus>();
    impl_->ready = false;
}
void ActorSync::receive(const std::string& peerId, std::span<const uint8_t> packet) { if (impl_->ready) impl_->receive(peerId, packet); }
void ActorSync::end_frame(const std::string& localId, const std::vector<std::string>& peers, bool bosses, uint32_t poseSequence, const SendActorPacket& send) {
    if (impl_->ready) impl_->end_frame(localId, peers, bosses, poseSequence, send);
}
void ActorSync::reset() { impl_->peers.clear(); impl_->active = false; grass::reset(); }

}  // namespace dusklight_online::sync
