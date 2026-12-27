#include "actor_fields_begin.hpp"

#include "d/dolzel.h"
#include "d/actor/d_a_L7low_dr.h"
#include "d/actor/d_a_cow.h"
#include "d/actor/d_a_e_gm.h"
#include "d/actor/d_a_e_oct_bg.h"
#include "d/actor/d_a_e_sw.h"
#include "d/actor/d_a_obj_batta.h"
#include "d/actor/d_a_obj_gra2.h"
#include "d/actor/d_a_obj_kag.h"
#include "d/actor/d_a_obj_kznkarm.h"
#include "d/actor/d_a_obj_mirror_6pole.h"
#include "d/actor/d_a_obj_mirror_screw.h"
#include "d/actor/d_a_obj_nan.h"
#include "d/actor/d_a_obj_oiltubo.h"
#include "d/actor/d_a_obj_sekizoa.h"
#include "d/actor/d_a_obj_ss_item.h"
#include "d/actor/d_a_peru.h"

#include "dusklight_online/sync/actor_schema.hpp"

namespace dusklight_online::sync {
namespace {

// On Windows a game function's address in this module is a jump to it; actors hold the game's own.
const void* in_game(const void* at) {
#if defined(_WIN32) && (defined(_M_X64) || defined(__x86_64__))
    for (int i = 0; i < 4; ++i) {
        const auto* p = static_cast<const uint8_t*>(at);
        if (p[0] == 0x48 && p[1] == 0xFF && p[2] == 0x25) ++p;
        int32_t away;
        if (p[0] == 0xFF && p[1] == 0x25) {
            std::memcpy(&away, p + 2, 4);
            return *reinterpret_cast<const void* const*>(p + 6 + away);
        }
        if (p[0] != 0xE9) break;
        std::memcpy(&away, p + 1, 4);
        at = p + 5 + away;
    }
#elif defined(_WIN32) && (defined(_M_ARM64) || defined(__aarch64__))
    for (int i = 0; i < 4; ++i) {
        const auto* p = static_cast<const uint8_t*>(at);
        uint32_t op[3];
        std::memcpy(op, p, 4);
        if ((op[0] & 0xFC000000u) == 0x14000000u) {
            at = p + intptr_t(int32_t(op[0] << 6) >> 6) * 4;
            continue;
        }
        if ((op[0] & 0x9F00001Fu) != 0x90000010u) break;
        std::memcpy(op, p, 12);
        if (op[2] != 0xD61F0200u) break;
        const int64_t pages = int64_t(int32_t(op[0] << 8) >> 13) * 4 | int64_t(op[0] >> 29 & 3);
        const uintptr_t page = (reinterpret_cast<uintptr_t>(p) & ~uintptr_t{0xFFF}) + uintptr_t(pages * 4096);
        const uintptr_t low = op[1] >> 10 & 0xFFF;
        if ((op[1] & 0xFFC003FFu) == 0xF9400210u) return *reinterpret_cast<const void* const*>(page + low * 8);
        if ((op[1] & 0xFF8003FFu) != 0x91000210u) break;
        at = reinterpret_cast<const void*>(page + (op[1] >> 22 & 1 ? low << 12 : low));
    }
#endif
    return at;
}

template <class Fn> StoredFunction stored(Fn function) {
    StoredFunction r;
    static_assert(sizeof(function) <= sizeof(r.bytes));
    std::memcpy(r.bytes, &function, sizeof(function));
#if defined(_WIN32)
    const void* at;
    std::memcpy(&at, r.bytes, sizeof(at));
    at = in_game(at);
    std::memcpy(r.bytes, &at, sizeof(at));
#endif
    return r;
}

template <class Fn, size_t Size> std::vector<StoredFunction> list(const Fn (&functions)[Size]) {
    std::vector<StoredFunction> r;
    for (const Fn f : functions) r.push_back(stored(f));
    return r;
}

template <class Table> std::vector<StoredFunction> rows(const Table& table, size_t count) {
    std::vector<StoredFunction> r(count);
    for (size_t i = 0; i < count; ++i) {
        const void* row = &table[i];
        std::memcpy(r[i].bytes, &row, sizeof(row));
    }
    return r;
}

}  // namespace

// The place in each list is what other players receive, so the order is part of the protocol.
std::vector<StoredFunction> actor_functions(int16_t name) {
    switch (name) {
    case fpcNm_OBJ_SEKIZOA_e: {
        using T = daObj_Sekizoa_c;
        const decltype(T::mExecuteFunc) all[] = {&T::wait, &T::puzzle, &T::talk};
        return list(all);
    }
    case fpcNm_OBJ_GRA_e: {
        using T = daObj_GrA_c;
        const decltype(T::field_0xa50) all[] = {&T::wait, &T::talk, &T::rollReturn, &T::defence, &T::standWait,
            &T::standWaitJump, &T::standRoll, &T::waitDemo, &T::startDemo, &T::soldierDemo, &T::walk, &T::step,
            &T::toStone, &T::rollDemo, &T::rollAttack, &T::rollAttacked, &T::rollEscape, &T::thrown};
        return list(all);
    }
    case fpcNm_COW_e: {
        using T = daCow_c;
        const decltype(T::mProcess) all[] = {&T::action_wait, &T::action_eat, &T::action_moo, &T::action_shake,
            &T::action_run, &T::action_crazy, &T::action_thrown, &T::action_wolf, &T::action_enter,
            &T::action_damage, &T::action_angry};
        return list(all);
    }
    case fpcNm_PERU_e: {
        using T = daPeru_c;
        const decltype(T::mActionFunc) all[] = {&T::wait, &T::talk, &T::jump_st, &T::jump_ed, &T::sniff,
            &T::demo_appear, &T::demo_walk_to_link, &T::demo_walk_circle, &T::demo_walk_to_window,
            &T::demo_walk_to_pathway};
        return list(all);
    }
    case fpcNm_OBJ_OILTUBO_e: {
        const decltype(daObj_Oiltubo_c::mProcess) all[] = {&daObj_Oiltubo_c::wait};
        return list(all);
    }
    case fpcNm_OBJ_SSITEM_e: {
        const decltype(daObj_SSItem_c::mProcessFunc) all[] = {&daObj_SSItem_c::wait};
        return list(all);
    }
    case fpcNm_Obj_Nan_e: {
        using T = daObjNAN_c;
        const decltype(T::mAction) all[] = {&T::wait, &T::walk, &T::turn, &T::hook, &T::drop, &T::boomerang,
            &T::bin_wait, &T::bin_action};
        return list(all);
    }
    case fpcNm_Obj_Kag_e: {
        using T = daObjKAG_c;
        const decltype(T::mAction) all[] = {&T::wait, &T::walk, &T::fly, &T::hook, &T::boomerang, &T::bin_wait,
            &T::bin_action};
        return list(all);
    }
    case fpcNm_Obj_Batta_e: {
        using T = daObjBATTA_c;
        const decltype(T::mActionFunc) all[] = {&T::wait, &T::turn, &T::jump, &T::fly_up, &T::fly_down, &T::hook,
            &T::boomerang, &T::bin_wait, &T::bin_action};
        return list(all);
    }
    case fpcNm_E_GM_e: {
        using T = daE_GM_c;
        const decltype(T::mAction) all[] = {&T::wait, &T::walk, &T::walk2, &T::normal_wait, &T::normal_chase,
            &T::appear, &T::hook, &T::rebound, &T::damage, &T::pechanko_damage, &T::dead_wait, &T::egg_wait,
            &T::egg_damage, &T::core_wait, &T::core_piku, &T::core_escape, &T::core_damage,
            &T::core_pechanko_damage, &T::core_delwait};
        return list(all);
    }
    case fpcNm_E_SW_e: {
        using T = daE_SW_c;
        const decltype(T::field_0xafc) all[] = {&T::d_wait, &T::d_chance, &T::d_chance2, &T::d_attk, &T::d_dive,
            &T::d_chase, &T::d_bm_chase, &T::d_hook, &T::d_fall, &T::d_damage, &T::d_die};
        return list(all);
    }
    case fpcNm_E_OctBg_e: {
        using T = daE_OctBg_c;
        const decltype(T::field_0xb58) all[] = {&T::born_swim, &T::swim, &T::back_swim, &T::normal_attack,
            &T::damage, &T::chase_core, &T::core_fish_attack, &T::bomb_wait, &T::hook};
        return list(all);
    }
    case fpcNm_L7lowDr_e: {
        const decltype(daL7lowDr_c::mAction) all[] = {&daL7lowDr_c::fly};
        return list(all);
    }
    case fpcNm_Obj_MirrorScrew_e: return rows(daObjMirrorScrew_c::ActionTable, 2);
    case fpcNm_Obj_Mirror6Pole_e: return rows(daObjMirror6Pole_c::ActionTable, 2);
    case fpcNm_Obj_KznkArm_e: return rows(daObjKznkarm_c::ActionTable, 4);
    default: return {};
    }
}

}  // namespace dusklight_online::sync
