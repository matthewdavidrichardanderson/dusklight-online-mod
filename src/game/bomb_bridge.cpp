#include "dusklight_online/game/bomb_bridge.hpp"

#include "d/dolzel.h"

#include "dusklight_online/net/transport.hpp"
#include "dusklight_online/sync/actor_sync.hpp"
#include "dusk/multiplayer/multiplayer.hpp"

#include "d/actor/d_a_alink.h"
#include "d/actor/d_a_nbomb.h"
#include "f_op/f_op_actor_mng.h"
#include "f_op/f_op_overlap_mng.h"
#include "f_pc/f_pc_layer.h"
#include "mods/service.hpp"
#include "mods/svc/hook.hpp"

#include <algorithm>
#include <cmath>
#include <cstring>
#include <map>
#include <string>
#include <utility>

namespace dusklight_online::game {

DEFINE_HOOK(&daNbomb_c::execute, BombExecuteHook);

namespace {

net::Transport* sTransport = nullptr;
bool sSyncEnabled = false;
uint32_t sSequence = 0;
constexpr int kTimeout = 90, kHeartbeat = 10, kRepeats = 5;

struct Owned { net::udp::RemoteObjectPacket packet; int idle = 0; int repeats = 0; };
struct Copy {
    net::udp::RemoteObjectPacket packet;
    fpc_ProcID pid = fpcM_ERROR_PROCESS_ID_e;
    int age = 0, tries = 0, hits = 0;
    bool ready = false, exploded = false, done = false, eaten = false, held = false;
};
std::map<fpc_ProcID, Owned> sOwned;
std::map<std::pair<std::string, int32_t>, Copy> sCopies;
std::map<fpc_ProcID, std::pair<std::string, int32_t>> sCopyIds;

const char* stage_name() {
    const char* stage = dComIfGp_getStartStageName();
    return stage != nullptr ? stage : "";
}

bool here(const net::udp::RemoteObjectPacket& packet) {
    return std::strncmp(packet.stageName, stage_name(), sizeof(packet.stageName)) == 0 &&
           (packet.room < 0 || dComIfGp_roomControl_checkRoomDisp(packet.room)) && !sync::separate_fight(packet.room);
}

bool exploding(const daNbomb_c* bomb) {
    const u32 kind = fopAcM_GetParam(bomb);
    return kind == dBomb_c::PRM_NORMAL_BOMB_EXPLODE || kind == dBomb_c::PRM_WATER_BOMB_EXPLODE;
}

uint32_t peer_hash(const std::string& id) {
    uint32_t h = 2166136261u;
    for (const char c : id) h = (h ^ static_cast<uint8_t>(c)) * 16777619u;
    return h;
}

daNbomb_c* find_bomb(fpc_ProcID id) {
    if (id == fpcM_ERROR_PROCESS_ID_e) return nullptr;
    fopAc_ac_c* actor = fopAcM_SearchByID(id);
    return actor != nullptr && fopAcM_GetName(actor) == fpcNm_NBOMB_e ? static_cast<daNbomb_c*>(actor) : nullptr;
}

void send(net::udp::RemoteObjectPacket& packet) {
    packet.sequence = ++sSequence;
    (void)sTransport->send_remote_object(packet);
}

u32 create_param(const Copy& copy) {
    const bool water = copy.packet.kind == daNbomb_c::TYPE_WATER_PLAYER || copy.packet.kind == daNbomb_c::TYPE_WATER_ENEMY;
    if (copy.exploded) return water ? dBomb_c::PRM_WATER_BOMB_EXPLODE : dBomb_c::PRM_NORMAL_BOMB_EXPLODE;
    if (copy.tries > 2) return dBomb_c::PRM_BOMB_WAIT;
    switch (copy.packet.kind) {
    case daNbomb_c::TYPE_WATER_PLAYER: return dBomb_c::PRM_WATER_BOMB_PLAYER;
    case daNbomb_c::TYPE_INSECT_PLAYER: return dBomb_c::PRM_INSECT_BOMB_PLAYER;
    case daNbomb_c::TYPE_FLOWER: return dBomb_c::PRM_FLOWER_BOMB;
    case daNbomb_c::TYPE_INSECT_ENEMY: return dBomb_c::PRM_ENEMY_BOMB_BOOMERANG;
    case daNbomb_c::TYPE_WATER_ENEMY: return dBomb_c::PRM_UNK_15;
    default: return dBomb_c::PRM_BOMB_WAIT;
    }
}

void place(daNbomb_c* bomb, const net::udp::RemoteObjectPacket& packet) {
    bomb->current.pos.set(packet.x, packet.y, packet.z);
    bomb->shape_angle.set(packet.angleX, packet.angleY, packet.angleZ);
    bomb->current.angle.y = packet.angleY;
    bomb->speed = cXyz::Zero;
    bomb->speedF = 0.0f;
    if (float at[3]; sync::carried_place(bomb, at)) bomb->current.pos.set(at[0], at[1], at[2]);
}

void prepare(daNbomb_c* bomb, Copy& copy) {
    if (copy.ready || bomb->mpModel == nullptr) return;
    copy.ready = true;
    if (exploding(bomb)) return;
    bomb->offStateFlg0(daNbomb_c::FLG0_PLAYER_MAKE);
    bomb->offStateFlg0(daNbomb_c::FLG0_INSECT_BOMB);
    bomb->procWaitInit();
    bomb->mCcSph.SetCoHitCallback(nullptr);
    bomb->mCcSph.SetTgType(bomb->mCcSph.GetTgType() & ~AT_TYPE_BOOMERANG);
    bomb->mSph2.SetTgType(bomb->mSph2.GetTgType() & ~AT_TYPE_BOOMERANG);
    cLib_offBit<u32>(bomb->attention_info.flags, fopAc_AttnFlag_CARRY_e);
}

// A bomb reads Link while it is made, so none may be started while a load is taking him away.
bool can_create() {
    return daAlink_getAlinkActorClass() != nullptr && !dComIfGp_isEnableNextStage() && !fopOvlpM_IsPeek() && !fopOvlpM_IsDoingReq();
}

void create_copy(const std::pair<std::string, int32_t>& key, Copy& copy) {
    if (++copy.tries > 4) { copy.done = true; return; }
    cXyz pos(copy.packet.x, copy.packet.y, copy.packet.z);
    csXyz angle(0, copy.packet.angleY, 0);
    layer_class* before = fpcLy_CurrentLayer();
    fpcLy_SetCurrentLayer(static_cast<base_process_class*>(daAlink_getAlinkActorClass())->layer_tag.layer);
    copy.pid = fopAcM_create(fpcNm_NBOMB_e, create_param(copy), &pos, copy.packet.room, &angle, nullptr, -1);
    fpcLy_SetCurrentLayer(before);
    copy.ready = false;
    if (copy.pid != fpcM_ERROR_PROCESS_ID_e) sCopyIds[copy.pid] = key;
    if (copy.exploded) copy.done = true;
}

void remove_copy(Copy& copy) {
    if (daNbomb_c* bomb = find_bomb(copy.pid); bomb != nullptr && !exploding(bomb)) bomb->deleteBombAndEffect();
}

int near_flower(void* actor, void* data) {
    if (fopAcM_IsActor(actor) && fopAcM_GetName(actor) == fpcNm_NBOMB_e &&
        fopAcM_GetParam(actor) == dBomb_c::PRM_FLOWER_BOMB && !sCopyIds.contains(fopAcM_GetID(actor)) &&
        static_cast<fopAc_ac_c*>(actor)->current.pos.abs2(*static_cast<cXyz*>(data)) < 200.0f * 200.0f)
        fopAcM_delete(static_cast<fopAc_ac_c*>(actor));
    return 0;
}

HookAction bomb_execute_pre(ModContext*, void* args, void* result, void*) {
    auto* bomb = mods::arg<daNbomb_c*>(args, 0);
    const auto id = sCopyIds.find(fopAcM_GetID(bomb));
    if (id == sCopyIds.end()) return HOOK_CONTINUE;
    if (daAlink_getAlinkActorClass() == nullptr) {
        if (result != nullptr) *static_cast<int*>(result) = 1;
        return HOOK_SKIP_ORIGINAL;
    }
    const auto it = sCopies.find(id->second);
    if (it == sCopies.end()) return HOOK_CONTINUE;
    Copy& copy = it->second;
    prepare(bomb, copy);
    if (!copy.ready || exploding(bomb)) return HOOK_CONTINUE;
    place(bomb, copy.packet);
    bomb->mExTime = copy.exploded ? 1 : std::max<int16_t>(copy.packet.exTime, 3);
    if (copy.exploded) bomb->onStateFlg0(daNbomb_c::FLG0_BOMB_HIT);
    return HOOK_CONTINUE;
}

void bomb_execute_post(ModContext*, void* args, void*, void*) {
    if (!sSyncEnabled || sTransport == nullptr || !sTransport->status().welcomed) return;
    auto* bomb = mods::arg<daNbomb_c*>(args, 0);
    const fpc_ProcID actorId = fopAcM_GetID(bomb);
    if (const auto id = sCopyIds.find(actorId); id != sCopyIds.end()) {
        const auto it = sCopies.find(id->second);
        if (it == sCopies.end() || !it->second.ready) return;
        Copy& copy = it->second;
        if (exploding(bomb)) {
            if (!copy.exploded) copy.hits = kRepeats;
            copy.exploded = copy.done = true;
            return;
        }
        place(bomb, copy.packet);
        mDoMtx_stack_c::transS(bomb->current.pos);
        mDoMtx_stack_c::ZXYrotM(bomb->shape_angle.x, bomb->shape_angle.y, bomb->shape_angle.z);
        bomb->mpModel->setBaseTRMtx(mDoMtx_stack_c::get());
        bomb->mpModel->calc();
        float at[3];
        if (sync::carried_place(bomb, at)) { copy.held = true; bomb->mCcSph.OffCoSetBit(); }
        else if (std::exchange(copy.held, false)) bomb->mCcSph.OnCoSetBit();
        return;
    }
    if (fopAcM_GetParam(bomb) == dBomb_c::PRM_FLOWER_BOMB) return;
    if (sync::separate_fight(fopAcM_GetRoomNo(bomb))) { sOwned.erase(actorId); return; }
    Owned& owned = sOwned[actorId];
    if (owned.repeats > 0) return;
    auto& packet = owned.packet;
    std::memset(packet.stageName, 0, sizeof(packet.stageName));
    std::strncpy(packet.stageName, stage_name(), sizeof(packet.stageName) - 1);
    packet.objectId = static_cast<int32_t>(actorId);
    packet.x = bomb->current.pos.x;
    packet.y = bomb->current.pos.y;
    packet.z = bomb->current.pos.z;
    csXyz angle = bomb->shape_angle;
    if (bomb->mpModel != nullptr && !exploding(bomb)) mDoMtx_MtxToRot(bomb->mpModel->getBaseTRMtx(), &angle);
    packet.angleX = angle.x; packet.angleY = angle.y; packet.angleZ = angle.z;
    packet.exTime = bomb->mExTime;
    packet.room = static_cast<int8_t>(fopAcM_GetRoomNo(bomb));
    packet.objectKind = dusk::multiplayer::REMOTE_OBJECT_BOMB;
    packet.kind = bomb->mType;
    packet.flags = net::udp::ObjectActive;
    if (exploding(bomb)) { packet.flags = net::udp::ObjectExploding; owned.repeats = kRepeats; return; }
    owned.idle = 0;
    send(packet);
}

}  // namespace

ModResult install_bomb_hooks(net::Transport& transport, ModError* error) {
    sTransport = &transport;
    ModResult result = mods::hook::add_pre<BombExecuteHook>(&bomb_execute_pre);
    if (result == MOD_OK) result = mods::hook::add_post<BombExecuteHook>(&bomb_execute_post);
    if (result != MOD_OK) {
        sTransport = nullptr;
        return mods::set_error(error, result, "Bomb execute hook is unavailable");
    }
    return MOD_OK;
}

void uninstall_bomb_hooks() {
    sSyncEnabled = false;
    mods::hook::uninstall<BombExecuteHook>();
    sTransport = nullptr;
    reset_bomb_sync_state();
}

void set_bomb_sync_enabled(bool enabled) {
    if (!enabled && sSyncEnabled) reset_bomb_sync_state();
    sSyncEnabled = enabled;
}

void receive_bomb(const std::string& peerId, const net::udp::RemoteObjectPacket& packet) {
    if (!sSyncEnabled || packet.objectKind != dusk::multiplayer::REMOTE_OBJECT_BOMB ||
        packet.kind > daNbomb_c::TYPE_WATER_ENEMY || !std::isfinite(packet.x) || !std::isfinite(packet.y) ||
        !std::isfinite(packet.z) || (packet.room >= 0 && packet.room >= 64)) return;
    if ((packet.flags & net::udp::ObjectEaten) != 0) {
        const auto id = static_cast<fpc_ProcID>(packet.objectId);
        const uint32_t owner = static_cast<uint32_t>(static_cast<uint16_t>(packet.angleX)) << 16 | static_cast<uint16_t>(packet.angleZ);
        daNbomb_c* bomb = owner == peer_hash(sTransport->local_peer_id()) && sOwned.contains(id) ? find_bomb(id) : nullptr;
        if (bomb != nullptr && !exploding(bomb)) fopAcM_delete(bomb);
        return;
    }
    if ((packet.flags & net::udp::ObjectHit) != 0) {
        const auto id = static_cast<fpc_ProcID>(packet.objectId);
        daNbomb_c* bomb = sOwned.contains(id) && here(packet) ? find_bomb(id) : nullptr;
        if (bomb != nullptr && bomb->current.pos.abs2(cXyz(packet.x, packet.y, packet.z)) < 600.0f * 600.0f)
            bomb->onStateFlg0(daNbomb_c::FLG0_BOMB_HIT);
        return;
    }
    const auto key = std::make_pair(peerId, packet.objectId);
    auto it = sCopies.find(key);
    if (it == sCopies.end()) {
        if ((packet.flags & (net::udp::ObjectActive | net::udp::ObjectExploding)) == 0 || !here(packet) || sCopies.size() >= 64) return;
        it = sCopies.emplace(key, Copy{}).first;
        if (packet.kind == daNbomb_c::TYPE_FLOWER) {
            cXyz pos(packet.x, packet.y, packet.z);
            fopAcM_Search(reinterpret_cast<fopAcIt_JudgeFunc>(&near_flower), &pos);
        }
    } else if (packet.sequence <= it->second.packet.sequence) {
        return;
    }
    Copy& copy = it->second;
    copy.packet = packet;
    copy.age = 0;
    if ((packet.flags & net::udp::ObjectExploding) != 0) copy.exploded = true;
}

void update_bombs() {
    if (!sSyncEnabled || sTransport == nullptr || !sTransport->status().welcomed) return;
    for (auto it = sOwned.begin(); it != sOwned.end();) {
        Owned& owned = it->second;
        if (owned.repeats == 0 && !fopAcM_IsExecuting(it->first)) { owned.packet.flags = 0; owned.repeats = kRepeats; }
        if (owned.repeats > 0) {
            send(owned.packet);
            if (--owned.repeats == 0 && !fopAcM_IsExecuting(it->first)) { it = sOwned.erase(it); continue; }
            if (owned.repeats == 0) owned.repeats = 1, owned.packet.flags = 0;
        } else if (++owned.idle % kHeartbeat == 0) {
            send(owned.packet);
        }
        ++it;
    }
    for (auto it = sCopies.begin(); it != sCopies.end();) {
        Copy& copy = it->second;
        daNbomb_c* bomb = find_bomb(copy.pid);
        if (copy.hits > 0) {
            --copy.hits;
            auto hit = copy.packet;
            hit.flags = net::udp::ObjectHit;
            send(hit);
        }
        if (copy.eaten && (copy.packet.flags & net::udp::ObjectActive) != 0) {
            // An eaten bomb's X and Z angles carry the hash of the player it belongs to.
            const uint32_t owner = peer_hash(it->first.first);
            auto eaten = copy.packet;
            eaten.flags = net::udp::ObjectEaten;
            eaten.angleX = static_cast<int16_t>(owner >> 16);
            eaten.angleZ = static_cast<int16_t>(owner & 0xFFFF);
            send(eaten);
        }
        if (++copy.age > kTimeout || !here(copy.packet) ||
            (copy.packet.flags & (net::udp::ObjectActive | net::udp::ObjectExploding)) == 0) {
            if (copy.age > kTimeout || !here(copy.packet) || !copy.exploded) remove_copy(copy);
            if (copy.age > 10) { it = sCopies.erase(it); continue; }
            copy.done = true;
        } else if (bomb != nullptr) {
            prepare(bomb, copy);
        } else if (!copy.done && can_create() && (copy.pid == fpcM_ERROR_PROCESS_ID_e || !fpcM_IsCreating(copy.pid))) {
            create_copy(it->first, copy);
        }
        ++it;
    }
    for (auto it = sCopyIds.begin(); it != sCopyIds.end();) {
        if (!fopAcM_IsExecuting(it->first) && !fpcM_IsCreating(it->first)) { it = sCopyIds.erase(it); continue; }
        if (daNbomb_c* bomb = find_bomb(it->first); bomb != nullptr) {
            // Text and scenes on this side must not freeze another player's bomb.
            fopAcM_OnStatus(bomb, fopAcStts_NOPAUSE_e);
            if (!sCopies.contains(it->second) && !exploding(bomb)) bomb->deleteBombAndEffect();
        }
        ++it;
    }
}

bool is_remote_bomb(uint32_t actorId) {
    return sCopyIds.contains(static_cast<fpc_ProcID>(actorId));
}

const std::pair<std::string, int32_t>* remote_bomb(uint32_t actorId) {
    const auto id = sCopyIds.find(static_cast<fpc_ProcID>(actorId));
    return id != sCopyIds.end() ? &id->second : nullptr;
}

bool remote_blast(const cXyz& at) {
    return std::ranges::any_of(sCopyIds, [&](const auto& copy) {
        const auto* bomb = find_bomb(copy.first);
        return bomb != nullptr && exploding(bomb) && bomb->current.pos.abs2(at) <= 200.0f * 200.0f; });
}

void claim_eaten_bombs() {
    for (auto& [key, copy] : sCopies)
        if (copy.pid != fpcM_ERROR_PROCESS_ID_e && !copy.done && !fopAcM_IsExecuting(copy.pid) && !fpcM_IsCreating(copy.pid))
            copy.done = copy.eaten = true;
}

void reset_bomb_sync_state() {
    for (auto& [key, copy] : sCopies) remove_copy(copy);
    sCopies.clear();
    sCopyIds.clear();
    sOwned.clear();
    sSequence = 0;
}

}  // namespace dusklight_online::game
