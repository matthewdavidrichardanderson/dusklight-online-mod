#include "dusklight_online/sync/unstick.hpp"

#include <chrono>
#include <cstring>

#include "d/dolzel.h"
#include "d/d_com_inf_game.h"
#include "d/d_meter2_info.h"
#include "f_op/f_op_overlap_mng.h"

namespace dusklight_online::sync {
namespace {
enum class Repair { none, restoreRock, restoreTrail };

Repair blocked(bool randomizer) {
    const char* stage = dComIfGp_getStartStageName();
    if (!stage || std::strcmp(stage, "F_SP111") || dComIfGp_roomControl_getStayNo() != 0 ||
        !dComIfGp_roomControl_checkStatusFlag(0, 1) || dComIfGp_roomControl_checkStatusFlag(0, 8) ||
        !dComIfGp_getPlayer(0) || !dComIfGp_getStageStagInfo() ||
        dStage_stagInfo_GetSaveTbl(dComIfGp_getStageStagInfo()) != dStage_SaveTbl_ELDIN ||
        dComIfG_play_c::getLayerNo(0) != 4 || dComIfGp_event_runCheck() ||
        dComIfGp_isEnableNextStage() || fopOvlpM_IsPeek() || fopOvlpM_IsDoingReq() ||
        dComIfGp_isPauseFlag() || dMeter2Info_getPauseStatus() || dKy_darkworld_check() ||
        !dComIfGs_isEventBit(dSv_event_flag_c::M_035) || dComIfGs_isEventBit(dSv_event_flag_c::M_037) ||
        !dComIfGs_isSwitch(102, 0) || fopAcM_SearchByName(fpcNm_NPC_ZRZ_e)) return Repair::none;

    const bool followed = dComIfGs_isSwitch(101, 0);
    if (randomizer) {
        if (!followed && dComIfGs_isSwitch(105, 0) && dComIfGs_isItemFirstBit(dItemNo_BOSSRIDER_KEY_e))
            return Repair::restoreTrail;
    } else if (followed && !dComIfGs_isItemFirstBit(dItemNo_WEAR_ZORA_e)) {
        return Repair::restoreRock;
    }
    return Repair::none;
}
}

void update_unstick(bool worldReady, bool randomizer) {
    using Clock = std::chrono::steady_clock;
    static Repair last{};
    static Clock::time_point since, previous;
    const Repair repair = worldReady ? blocked(randomizer) : Repair::none;
    const auto now = Clock::now();
    if (repair != last || now - previous > std::chrono::milliseconds(250)) since = now;
    previous = now;
    last = repair;
    if (repair == Repair::none || now - since < std::chrono::seconds(5)) return;

    auto& bits = g_dComIfG_gameInfo.info.getMemory().getBit();
    auto local = bits;
    if (repair == Repair::restoreTrail) local.onSwitch(101);
    local.offSwitch(102);
    bits.mSwitch[3] = local.mSwitch[3];
    last = Repair::none;
}
}
