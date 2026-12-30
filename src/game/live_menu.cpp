#include "dusklight_online/game/live_menu.hpp"

#include <set>
#include <utility>

#define private public
#include "d/dolzel.h"
#include "d/d_com_inf_game.h"
#include "d/d_drawlist.h"
#include "d/d_menu_window.h"
#include "d/d_meter2_info.h"
#include "d/d_particle.h"
#include "f_pc/f_pc_delete_tag.h"
#undef private

#include "dusklight_online/game/remote_actor_bridge.hpp"
#include "dusklight_online/logging.hpp"
#include "mods/service.hpp"
#include "mods/svc/hook.hpp"

int mDoGph_Painter();

namespace dusklight_online::game::live_menu {
namespace {

DEFINE_HOOK_SYMBOL("src/f_op/f_op_actor.cpp#fopAc_Execute", int(void*), LiveActorRun);
DEFINE_HOOK_SYMBOL("src/f_op/f_op_actor.cpp#fopAc_Draw", int(void*), LiveActorDraw);
DEFINE_HOOK_SYMBOL("src/f_op/f_op_camera.cpp#fopCam_Draw", int(void*), LiveCameraDraw);
DEFINE_HOOK_SYMBOL("src/f_op/f_op_kankyo.cpp#fopKy_Draw", int(void*), LiveSkyDraw);
DEFINE_HOOK_SYMBOL("src/d/d_menu_window.cpp#dMw_Draw", int(dMw_c*), LiveMenuDraw);
DEFINE_HOOK(&mDoGph_Painter, LivePaint);
DEFINE_HOOK(&dDlst_list_c::calcWipe, LivePaintMenus);

// The picture's class only exists inside d_menu_window.cpp; its first members are these.
struct Picture { void* vtable; u8 flag; u8 alpha; };

bool sInstalled = false, sEnabled = false, sWanted = false, sLifted = false, sRan = false;
std::set<u32> sBurning;

bool live() {
    if (!sInstalled || !sWanted || !dComIfGp_isPauseFlag()) return false;
    const auto* menu = dMeter2Info_getMenuWindowClass();
    if (menu == nullptr || menu->mpCapture == nullptr) return false;
    const u8 at = menu->mMenuProc;
    return (at >= dMw_c::RING_OPEN && at <= dMw_c::COLLECT_OPEN) || (at >= dMw_c::FMAP_OPEN && at <= dMw_c::DMAP_CLOSE);
}

HookAction draw_pre(ModContext*, void*, void*, void*) { lift(); return HOOK_CONTINUE; }
void draw_post(ModContext*, void*, void*, void*) { lower(); }
HookAction menus_pre(ModContext*, void*, void*, void*) { lower(); return HOOK_CONTINUE; }
HookAction run_pre(ModContext*, void* args, void*, void*) {
    if (is_remote_actor(mods::arg<void*>(args, 0))) lift();
    return HOOK_CONTINUE;
}
void run_post(ModContext*, void* args, void*, void*) { if (is_remote_actor(mods::arg<void*>(args, 0))) lower(); }
HookAction menu_draw_pre(ModContext*, void* args, void*, void*) {
    if (!dComIfGp_isPauseFlag()) sWanted = sEnabled;
    if (!live()) return HOOK_CONTINUE;
    const auto* menu = mods::arg<dMw_c*>(args, 0);
    auto* picture = reinterpret_cast<Picture*>(menu->mpCapture);
    // The open pause menu borrows Link, so it still needs a picture; take a new one each frame until then.
    if (menu->mMenuProc == dMw_c::COLLECT_OPEN) picture->flag = 1; else picture->alpha = 0;
    return HOOK_CONTINUE;
}

template <class... Hooks>
bool wrap() {
    return ((mods::hook::add_pre<Hooks>(&draw_pre) == MOD_OK && mods::hook::add_post<Hooks>(&draw_post) == MOD_OK) && ...);
}

}

bool lift() {
    if (sLifted || !live()) return false;
    dComIfGp_offPauseFlag();
    return sLifted = true;
}

void lower() {
    if (sLifted) dComIfGp_onPauseFlag();
    sLifted = false;
}

bool lifted() { return sLifted; }

void set_enabled(bool enabled) { sEnabled = enabled; }

void tick() {
    const bool ran = std::exchange(sRan, live());
    if (!sRan) { sBurning.clear(); return; }
    auto* particles = g_dComIfG_gameInfo.play.getParticle();
    auto* emitters = dPa_control_c::getEmitterManager();
    if (particles == nullptr || emitters == nullptr) return;
    // Paused actors do not renew their flames, so what burned when the menu opened is kept going for them.
    auto& flames = particles->field_0x210;
    const bool deleting = !fpcDtTg_IsEmpty();
    for (auto& flame : flames.mEmitter) {
        const u32 id = flame.getId();
        if (id == 0) continue;
        if (!ran && !flame.isActive()) sBurning.insert(id);
        // A flame that calls back into its actor must not outlive it.
        const auto* emitter = flame.getEmitter();
        if (deleting && (emitter->getEmitterCallBackPtr() != nullptr || emitter->getParticleCallBackPtr() != nullptr)) sBurning.erase(id);
        if (sBurning.contains(id)) flame.onActive();
    }
    for (u8 group = 0; group <= 13; ++group) emitters->calc(group);
    flames.execute();
    // A pause also puts off removing finished actors, which would pile up behind a menu left open.
    dPa_control_c::offStatus(1);
}

void install() {
    sInstalled = wrap<LiveActorDraw, LiveCameraDraw, LiveSkyDraw, LivePaint>() &&
        mods::hook::add_pre<LiveActorRun>(&run_pre) == MOD_OK && mods::hook::add_post<LiveActorRun>(&run_post) == MOD_OK &&
        mods::hook::add_pre<LiveMenuDraw>(&menu_draw_pre) == MOD_OK && mods::hook::add_pre<LivePaintMenus>(&menus_pre) == MOD_OK;
    if (sInstalled) return;
    log_info("Live menu background unavailable");
    uninstall();
}

void uninstall() {
    lower();
    sInstalled = sEnabled = sWanted = sRan = false;
    sBurning.clear();
    mods::hook::uninstall<LiveActorRun>(); mods::hook::uninstall<LiveActorDraw>(); mods::hook::uninstall<LiveCameraDraw>();
    mods::hook::uninstall<LiveSkyDraw>(); mods::hook::uninstall<LiveMenuDraw>(); mods::hook::uninstall<LivePaint>();
    mods::hook::uninstall<LivePaintMenus>();
}

}
