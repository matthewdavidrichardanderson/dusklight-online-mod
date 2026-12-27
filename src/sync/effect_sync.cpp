#include "dusklight_online/sync/effect_sync.hpp"

#include <algorithm>
#include <array>
#include <cmath>
#include <cstring>
#include <deque>
#include <map>
#include <span>
#include <utility>

#include "d/dolzel.h"
#include "d/d_com_inf_game.h"
#include "d/d_particle.h"
#include "d/d_particle_name.h"
#include "f_op/f_op_actor_mng.h"
#include "JSystem/JParticle/JPAEmitter.h"
#include "JSystem/JParticle/JPAEmitterManager.h"
#include "JSystem/JParticle/JPAResourceManager.h"
#include "Z2AudioLib/Z2AudioMgr.h"
#include "dusk/multiplayer/remote_link_dummy.hpp"
#include "mods/service.hpp"
#include "mods/svc/hook.hpp"

namespace dusklight_online::sync::effects {
namespace {
DEFINE_HOOK((static_cast<u32 (dPa_control_c::*)(u32, u8, u16, const cXyz*, const dKy_tevstr_c*, const csXyz*, const cXyz*, u8,
    dPa_levelEcallBack*, s8, const GXColor*, const GXColor*, const cXyz*, f32)>(&dPa_control_c::set)), LastingHook);
DEFINE_HOOK((static_cast<JPABaseEmitter* (dPa_control_c::*)(u8, u16, const cXyz*, const dKy_tevstr_c*, const csXyz*, const cXyz*, u8,
    dPa_levelEcallBack*, s8, const GXColor*, const GXColor*, const cXyz*, f32)>(&dPa_control_c::set)), SingleHook);
DEFINE_HOOK(&Z2SeMgr::seStart, SoundHook);

enum : uint8_t { kLasting, kSingle, kSound };
constexpr size_t kMost = 16, kRemembered = 64;
constexpr uint32_t kRefresh = 3, kLinger = 6;
constexpr uint8_t kGroups = 0x13;
constexpr s32 kSingleFrames = 30;
// The sound engine keeps reading the place of a sound while it plays.
std::array<cXyz, 32> places;
size_t place;

struct Seen { uint32_t key; uint16_t id; uint8_t kind, group; JPABaseEmitter* emitter; Vec at; };
struct Lasting { Puff puff; uint32_t local, heard; };
struct Heard { std::map<uint32_t, Lasting> lasting; std::deque<uint32_t> singles; std::vector<Puff> fresh; };

bool open, tool;
int nested, held;
uint32_t serial;
std::vector<Seen> seen;
std::map<uint32_t, uint32_t> told;
std::vector<Puff> now, before, sending;
std::map<std::string, Heard> heard;

// Remote players already show these themselves, and the last ones are only there for a player's own senses.
bool shown_already(uint16_t id) {
    switch (id) {
    case ID_ZI_J_KAITENGIRI_A: case ID_ZI_J_KAITENGIRI_B: case ID_ZI_J_KAITENGIRIH_A: case ID_ZI_J_KAITENGIRIH_B:
    case ID_ZI_J_KAITENGIRIL_A: case ID_ZI_J_KAITENGIRIL_B: case ID_ZI_J_KAITENGIRIL_C: case ID_ZI_J_KAITENGIRIL_D:
    case ID_ZI_J_KAITENGIRID_A: case ID_ZI_J_KAITENGIRID_B: case ID_ZI_J_KAITENGIRID_C:
    case ID_ZI_J_KAITENGIRID_D: case ID_ZI_J_KAITENGIRID_E: case ID_ZI_J_KAITENGIRID_F:
    case ID_ZI_J_KAITENGIRI_INWTR_A: case ID_ZI_J_KAITENGIRI_INWTR_B:
    case ID_ZI_J_ATOW_A: case ID_ZI_J_ATOW_B: case ID_ZI_J_ATOW_C: case ID_ZI_J_WTOA_A: case ID_ZI_J_WTOA_B: case ID_ZI_J_WTOA_C:
    case ID_ZI_J_KANTERA_FIRE: case ID_ZI_J_KANTERA_SWINGFIRE:
    case ID_ZI_J_HB_MAGNE_A: case ID_ZI_J_HB_MAGNE_B: case ID_ZI_J_HB_MAGNE_C:
    case ID_ZI_J_LK_NUREPOTA_BACKBONE2: case ID_ZI_J_LK_NUREPOTA_WAIST:
    case ID_ZI_J_WL_NUREPOTA_BACKBONE1: case ID_ZI_J_WL_NUREPOTA_BACKBONE2:
    case ID_ZI_J_BOOM_KISEKI_A: case ID_ZI_J_BOOM_KISEKI_B: case ID_ZI_J_SPBOOM_LEAF_A:
    case dPa_RM(ID_ZI_S_LK_FREEZ_A): case dPa_RM(ID_ZI_S_LK_FREEZEND_A): case dPa_RM(ID_ZI_S_LK_FREEZEND_B):
    case dPa_RM(ID_ZI_S_ID_SETB_A): case dPa_RM(ID_ZI_S_ID_SETB_B): case dPa_RM(ID_ZI_S_ID_SETB_C): case dPa_RM(ID_ZI_S_ID_SETB_D):
    case dPa_RM(ID_ZI_S_ID_SETC_A): case dPa_RM(ID_ZI_S_ID_SETC_B): case dPa_RM(ID_ZI_S_ID_SETC_C):
        return true;
    default: return false;
    }
}
bool watching() { return open && held == 0 && seen.size() < kMost; }

HookAction lasting_pre(ModContext*, void*, void*, void*) { ++nested; return HOOK_CONTINUE; }
void lasting_post(ModContext*, void* args, void* result, void*) {
    --nested;
    const u32 key = result != nullptr ? *static_cast<u32*>(result) : 0;
    const u16 id = mods::arg<u16>(args, 3);
    if (key == 0 || !watching() || shown_already(id) || std::ranges::any_of(seen, [&](const Seen& s) { return s.key == key; })) return;
    seen.push_back({key, id, kLasting, mods::arg<u8>(args, 2), nullptr, {}});
}
void single_post(ModContext*, void* args, void* result, void*) {
    auto* emitter = result != nullptr ? *static_cast<JPABaseEmitter**>(result) : nullptr;
    const u16 id = mods::arg<u16>(args, 2);
    if (nested == 0 && emitter != nullptr && watching() && !shown_already(id)) seen.push_back({0, id, kSingle, mods::arg<u8>(args, 1), emitter, {}});
}
void sound_post(ModContext*, void* args, void*, void*) {
    const auto* at = mods::arg<const Vec*>(args, 2);
    if (tool && at != nullptr && watching()) seen.push_back({u32(mods::arg<JAISoundID>(args, 1)), 0, kSound, 0, nullptr, *at});
}

void copy(float* out, const JGeometry::TVec3<f32>& v) { out[0] = v.x; out[1] = v.y; out[2] = v.z; }
Puff describe(const Seen& s, const JPABaseEmitter* e, const cXyz& from) {
    Puff p{};
    p.key = s.kind == kLasting ? s.key : ++serial; p.id = s.id; p.kind = s.kind; p.group = s.group;
    if (e == nullptr) {
        const uint32_t sound = s.key;
        std::memcpy(p.scale, &sound, sizeof(sound));
        p.at[0] = s.at.x - from.x; p.at[1] = s.at.y - from.y; p.at[2] = s.at.z - from.z;
        return p;
    }
    p.at[0] = e->mGlobalTrs.x - from.x; p.at[1] = e->mGlobalTrs.y - from.y; p.at[2] = e->mGlobalTrs.z - from.z;
    copy(p.scale, e->mGlobalScl); copy(p.shift, e->mLocalTrs); copy(p.dir, e->mLocalDir);
    p.grain[0] = e->mGlobalPScl.x; p.grain[1] = e->mGlobalPScl.y;
    p.rate = e->mRate; p.out = e->mAwayFromCenterSpeed; p.away = e->mAwayFromAxisSpeed; p.along = e->mDirSpeed;
    p.tilt[0] = e->mLocalRot.x; p.tilt[1] = e->mLocalRot.y; p.tilt[2] = e->mLocalRot.z;
    p.life = e->mLifeTime; p.volume = e->mVolumeSize;
    for (int i = 0; i < 9; ++i) p.turn[i] = int8_t(std::lround(std::clamp(e->mGlobalRot[i / 3][i % 3], -1.0f, 1.0f) * 127.0f));
    const auto& m = e->mGlobalPrmClr; const auto& n = e->mGlobalEnvClr;
    p.main[0] = m.r; p.main[1] = m.g; p.main[2] = m.b; p.main[3] = m.a;
    p.edge[0] = n.r; p.edge[1] = n.g; p.edge[2] = n.b; p.edge[3] = n.a;
    return p;
}
void apply(const Puff& p, JPABaseEmitter* e, const cXyz& at) {
    e->mGlobalTrs.set(at.x, at.y, at.z);
    e->mGlobalScl.set(p.scale[0], p.scale[1], p.scale[2]); e->mLocalTrs.set(p.shift[0], p.shift[1], p.shift[2]);
    e->mLocalDir.set(p.dir[0], p.dir[1], p.dir[2]); e->mGlobalPScl.set(p.grain[0], p.grain[1]);
    e->mRate = p.rate; e->mAwayFromCenterSpeed = p.out; e->mAwayFromAxisSpeed = p.away; e->mDirSpeed = p.along;
    e->mLocalRot.set(p.tilt[0], p.tilt[1], p.tilt[2]); e->mLifeTime = p.life; e->mVolumeSize = p.volume;
    for (int i = 0; i < 9; ++i) e->mGlobalRot[i / 3][i % 3] = p.turn[i] / 127.0f;
    e->mGlobalPrmClr.r = p.main[0]; e->mGlobalPrmClr.g = p.main[1]; e->mGlobalPrmClr.b = p.main[2]; e->mGlobalPrmClr.a = p.main[3];
    e->mGlobalEnvClr.r = p.edge[0]; e->mGlobalEnvClr.g = p.edge[1]; e->mGlobalEnvClr.b = p.edge[2]; e->mGlobalEnvClr.a = p.edge[3];
}
bool sane(const Puff& p) {
    const auto fits = [](std::span<const float> v, float most) { return std::ranges::all_of(v, [&](float f) { return std::isfinite(f) && std::abs(f) <= most; }); };
    if (p.kind > kSound || p.group >= kGroups || !fits(p.at, 5000.0f)) return false;
    const float rest[] = {p.rate, p.out, p.away, p.along};
    return p.kind == kSound || (fits(p.scale, 100.0f) && fits(p.grain, 100.0f) && fits(p.shift, 5000.0f) && fits(p.dir, 100.0f) && fits(rest, 1000.0f));
}
}  // namespace

bool install() {
    const bool ok = mods::hook::add_pre<LastingHook>(&lasting_pre) == MOD_OK && mods::hook::add_post<LastingHook>(&lasting_post) == MOD_OK &&
        mods::hook::add_post<SingleHook>(&single_post) == MOD_OK && mods::hook::add_post<SoundHook>(&sound_post) == MOD_OK;
    if (!ok) uninstall();
    return ok;
}
void uninstall() {
    mods::hook::uninstall<LastingHook>(); mods::hook::uninstall<SingleHook>(); mods::hook::uninstall<SoundHook>();
    nested = 0;
    reset();
}
void begin(fopAc_ac_c* a) {
    const int name = fopAcM_GetName(a);
    tool = name == fpcNm_BOOMERANG_e || name == fpcNm_SPINNER_e;
    open = (tool || a == dComIfGp_getPlayer(0)) && !dComIfGp_event_runCheck();
}
void end() {
    if (!std::exchange(open, false)) return;
    const auto* l = dComIfGp_getPlayer(0);
    if (l != nullptr) for (const Seen& s : seen) {
        const auto* e = s.kind == kLasting ? dComIfGp_particle_getEmitter(s.key) : s.emitter;
        if ((e != nullptr || s.kind == kSound) && now.size() < kMost) now.push_back(describe(s, e, l->current.pos));
    }
    seen.clear();
}
void hold(bool on) { held += on ? 1 : -1; }

const std::vector<Puff>& outgoing(uint32_t tick) {
    sending.clear();
    for (const Puff& p : now) {
        if (p.kind != kLasting) { sending.push_back(p); continue; }
        auto& when = told[p.key];
        if (when != 0 && tick - when < kRefresh) continue;
        when = tick; sending.push_back(p);
    }
    sending.insert(sending.end(), before.begin(), before.end());
    before.clear();
    for (const Puff& p : now) if (p.kind != kLasting) before.push_back(p);
    now.clear();
    std::erase_if(told, [&](const auto& t) { return tick - t.second > kLinger; });
    return sending;
}
void hear(const std::string& peer, const Puff& p, uint32_t tick) {
    if (!sane(p)) return;
    Heard& h = heard[peer];
    if (p.kind == kLasting) {
        if (h.lasting.size() >= kMost * 2 && !h.lasting.contains(p.key)) return;
        auto& l = h.lasting[p.key]; l.puff = p; l.heard = tick;
        return;
    }
    if (std::ranges::find(h.singles, p.key) != h.singles.end() || h.fresh.size() >= kMost) return;
    h.singles.push_back(p.key);
    if (h.singles.size() > kRemembered) h.singles.pop_front();
    h.fresh.push_back(p);
}
void play(uint32_t tick) {
    auto* particles = g_dComIfG_gameInfo.play.getParticle();
    auto* l = dComIfGp_getPlayer(0);
    for (auto& [peer, h] : heard) {
        std::erase_if(h.lasting, [&](const auto& e) { return tick - e.second.heard > kLinger; });
        cXyz at; s16 yaw; bool wolf;
        if (particles == nullptr || l == nullptr || dComIfGp_event_runCheck() ||
            dusk::multiplayer::remote_link_body(peer, &at, &yaw, &wolf) == nullptr) { h.fresh.clear(); continue; }
        const auto known = [&](u16 id) {
            const auto* r = dPa_control_c::getEmitterManager()->getResourceManager(u8(id >> 15));
            return r != nullptr && r->checkUserIndexDuplication(id);
        };
        for (auto& [key, e] : h.lasting) {
            const Puff& p = e.puff;
            if (!known(p.id)) continue;
            const cXyz spot = at + cXyz(p.at[0], p.at[1], p.at[2]);
            e.local = particles->set(e.local, p.group, p.id, &spot, &l->tevStr, nullptr, nullptr, p.main[3], nullptr, -1, nullptr, nullptr, nullptr, 1.0f);
            dComIfGp_particle_levelEmitterOnEventMove(e.local);
            if (auto* emitter = dComIfGp_particle_getEmitter(e.local)) apply(p, emitter, spot);
        }
        for (const Puff& p : h.fresh) {
            const cXyz spot = at + cXyz(p.at[0], p.at[1], p.at[2]);
            if (p.kind == kSound) {
                uint32_t sound; std::memcpy(&sound, p.scale, sizeof(sound));
                cXyz& kept = places[place++ % places.size()];
                kept = spot;
                mDoAud_seStart(sound, &kept, 0, dComIfGp_getReverb(fopAcM_GetRoomNo(l)));
            } else if (known(p.id)) {
                auto* emitter = particles->set(p.group, p.id, &spot, &l->tevStr, nullptr, nullptr, p.main[3], nullptr, -1, nullptr, nullptr, nullptr, 1.0f);
                if (emitter == nullptr) continue;
                apply(p, emitter, spot);
                emitter->quitImmortalEmitter();
                if (emitter->mMaxFrame == 0) emitter->mMaxFrame = kSingleFrames;
            }
        }
        h.fresh.clear();
    }
}
void reset() { open = tool = false; held = 0; seen.clear(); told.clear(); now.clear(); before.clear(); heard.clear(); }
}  // namespace dusklight_online::sync::effects
