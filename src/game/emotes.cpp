#include "d/dolzel_rel.h"
#include "dusklight_online/game/emotes.hpp"
#include "dusk/multiplayer/remote_link_dummy.hpp"
#include "game/emote_audio.hpp"
#include "JSystem/J3DGraphAnimator/J3DJoint.h"
#include "JSystem/J3DGraphAnimator/J3DModel.h"
#include "m_Do/m_Do_mtx.h"
#include "mods/svc/host.h"
#include "mods/svc/interp.h"
#include "emoteloader_service.h"

#include <nlohmann/json.hpp>

#include <algorithm>
#include <array>
#include <chrono>
#include <cmath>
#include <map>
#include <vector>

// Looked up at run time rather than imported, so EmoteLoader is not listed as a
// dependency. The loader may therefore unload it while Online keeps running: call
// refresh_service() before every use and never keep the pointer across frames.
const EmoteLoaderService* emoteloader_api = nullptr;

namespace dusklight_online::game::emotes {
namespace {

constexpr uint16_t kJoints = 35;
constexpr double kStaleSeconds = 1.0;

struct Remote {
    int32_t id = EL_IDLE;
    uint32_t generation = 0;
    double start = 0.0;
    double seen = 0.0;
    float fps = 0.0f;
    uint32_t frameCount = 0;
    float walkBlend = 0.0f;
    bool loops = true;
    EmoteLoaderBody body{};
};

std::map<std::string, Remote> sRemotes;
bool sLocalDancing = false;
float sVolume = 1.0f;

double now() {
    return std::chrono::duration<double>(
        std::chrono::steady_clock::now().time_since_epoch()).count();
}

void release(Remote& remote) {
    if (remote.body.model != nullptr && emoteloader_api != nullptr) emoteloader_api->stop(&remote.body);
    remote.body.model = nullptr;
}

void refresh_service() {
    const void* service = nullptr;
    if (svc_host->get_service(mod_ctx, EMOTELOADER_SERVICE_ID, 1, 0, &service) != MOD_OK)
        service = nullptr;
    const auto* current = static_cast<const EmoteLoaderService*>(service);
    if (current == emoteloader_api) return;
    // The old instance is gone, so drop its state without calling into it. Dance IDs
    // belong to that instance too; the next pose from each peer resolves them again.
    emoteloader_api = current;
    sRemotes.clear();
    audio_stop_all();
    sLocalDancing = false;
}

void go_idle(const std::string& peerId, Remote& remote) {
    remote.id = EL_IDLE;
    release(remote);
    audio_stop(peerId);
}

bool audio_available() {
    return emoteloader_api != nullptr && SERVICE_HAS(emoteloader_api, EmoteLoaderService, audio) &&
           emoteloader_api->audio != nullptr;
}

// EmoteLoader 1.2 names dances by key, so peers with different dance sets still agree.
// Older versions lack these calls and keep the numeric ID path.
bool keys_available() {
    return emoteloader_api != nullptr && SERVICE_HAS(emoteloader_api, EmoteLoaderService, info) &&
           emoteloader_api->key_of != nullptr && emoteloader_api->find != nullptr &&
           emoteloader_api->info != nullptr;
}

bool dance_loops(int32_t id) {
    EmoteLoaderInfo info{};
    if (keys_available() && emoteloader_api->info(id, &info) == MOD_OK) return info.loops != 0;
    return id != EL_SIX;
}

// Frame interpolation captured the pre-emote matrices during calc().
void record_skin(J3DModel* body) {
    if (svc_interp == nullptr) return;
    J3DModelData* data = body->getModelData();
    for (u16 i = 0; i < data->getJointNum(); ++i) svc_interp->record_mtx(mod_ctx, body->getAnmMtx(i));
    for (u16 i = 0; i < data->getWEvlpMtxNum(); ++i)
        svc_interp->record_mtx(mod_ctx, body->getWeightAnmMtx(i));
}

void visit(J3DJoint* joint, int parent, std::array<int16_t, kJoints>& parents,
           std::vector<uint16_t>& order) {
    if (joint == nullptr || joint->getJntNo() >= kJoints) return;
    const uint16_t index = joint->getJntNo();
    parents[index] = static_cast<int16_t>(parent);
    order.push_back(index);
    for (J3DJoint* child = joint->getChild(); child != nullptr; child = child->getYounger())
        visit(child, index, parents, order);
}

}  // namespace

void write_local(nlohmann::json& state) {
    refresh_service();
    EmoteLoaderState local{};
    sLocalDancing = emoteloader_api != nullptr && emoteloader_api->local(&local) == MOD_OK &&
                    local.id >= 0 && local.fps > 0.0f && local.frameCount > 0;
    if (!sLocalDancing) return;
    state["emote"] = {local.id, local.generation, local.elapsedSeconds, local.frame,
                      local.frameCount, local.fps, local.walkBlend};
    char key[32] = {};
    if (keys_available() && emoteloader_api->key_of(local.id, key, sizeof key) == MOD_OK && key[0])
        state["emote_key"] = key;
}

void receive(const std::string& peerId, const nlohmann::json& state, double delaySeconds) {
    refresh_service();
    const auto emote = state.find("emote");
    auto found = sRemotes.find(peerId);
    const bool valid = emote != state.end() && emote->is_array() && emote->size() == 7 &&
        std::all_of(emote->begin(), emote->end(), [](const nlohmann::json& value) {
            return value.is_number() && std::isfinite(value.get<double>());
        });
    if (!valid) {
        if (found != sRemotes.end() && found->second.id != EL_IDLE) go_idle(peerId, found->second);
        return;
    }
    const auto& e = *emote;
    const double id = e[0].get<double>(), generation = e[1].get<double>();
    const double elapsed = e[2].get<double>(), frame = e[3].get<double>();
    const double frameCount = e[4].get<double>(), fps = e[5].get<double>();
    if (id < 0 || id > 255 || generation < 0 || generation > 4294967295.0 || elapsed < 0 ||
        elapsed > 86400 || frameCount < 1 || frameCount > 1e6 || fps <= 0 || fps > 1000 ||
        frame < 0 || frame > frameCount) {
        return;
    }
    // A key, when both sides have one, picks this machine's copy of the dance. A dance that
    // is not installed here is shown as idle rather than as whatever shares its number.
    int32_t localId = int32_t(id);
    const auto key = state.find("emote_key");
    if (key != state.end() && key->is_string() && key->get_ref<const std::string&>().size() < 32 &&
        keys_available() &&
        emoteloader_api->find(key->get_ref<const std::string&>().c_str(), &localId) != MOD_OK) {
        if (found != sRemotes.end() && found->second.id != EL_IDLE) go_idle(peerId, found->second);
        return;
    }
    if (found == sRemotes.end()) found = sRemotes.emplace(peerId, Remote{}).first;
    Remote& remote = found->second;
    const double at = now() - std::max(0.0, delaySeconds);
    remote.seen = now();
    remote.fps = float(fps);
    remote.frameCount = uint32_t(frameCount);
    remote.walkBlend = std::clamp(float(e[6].get<double>()), 0.0f, 1.0f);
    if (remote.id != localId || remote.generation != uint32_t(generation)) {
        remote.id = localId;
        remote.generation = uint32_t(generation);
        remote.loops = dance_loops(localId);
        remote.start = at - elapsed;
        return;
    }
    double target = frame;
    if (remote.loops) {
        const double predicted = (at - remote.start) * fps;
        target += std::round((predicted - frame) / frameCount) * frameCount;
    }
    const double error = at - target / fps - remote.start;
    remote.start += std::abs(error) > 0.25 ? error : error * 0.1;
}

void forget(const std::string& peerId) {
    refresh_service();
    const auto found = sRemotes.find(peerId);
    if (found == sRemotes.end()) return;
    go_idle(peerId, found->second);
    sRemotes.erase(found);
}

void reset() {
    refresh_service();
    for (auto& [peerId, remote] : sRemotes) release(remote);
    sRemotes.clear();
    audio_stop_all();
    sLocalDancing = false;
}

void set_volume(float volume) {
    sVolume = std::isfinite(volume) ? std::clamp(volume, 0.0f, 1.0f) : 1.0f;
}

void update_audio(const std::function<Listener(const std::string&)>& listener) {
    refresh_service();
    const double t = now();
    const bool available = audio_available();
    for (auto& [peerId, remote] : sRemotes) {
        if (remote.id != EL_IDLE && t - remote.seen > kStaleSeconds) go_idle(peerId, remote);
        if (remote.id == EL_IDLE || !available || sLocalDancing) {
            audio_stop(peerId);
            continue;
        }
        const Listener ear = listener(peerId);
        Clip clip;
        clip.loops = remote.loops;
        if (ear.gain <= 0.0f ||
            emoteloader_api->audio(remote.id, &clip.samples, &clip.frames, &clip.rate,
                                &clip.channels) != MOD_OK) {
            audio_stop(peerId);
            continue;
        }
        audio_play(peerId, clip, t - remote.start, ear.gain * sVolume, ear.pan);
    }
}

void apply_body(fopAc_ac_c* actor, J3DModel* body) {
    if (!sRemotes.empty()) refresh_service();
    std::string peerId;
    if (actor == nullptr || body == nullptr || sRemotes.empty() ||
        !dusk::multiplayer::get_remote_link_dummy_peer_id_for_actor(actor, &peerId)) {
        return;
    }
    const auto found = sRemotes.find(peerId);
    if (found == sRemotes.end()) return;
    Remote& remote = found->second;
    J3DModelData* data = body->getModelData();
    const double frame = std::max(0.0, (now() - remote.start) * remote.fps);
    if (remote.id == EL_IDLE || emoteloader_api == nullptr || data == nullptr ||
        data->getJointNum() != kJoints ||
        emoteloader_api->play(&remote.body, body, remote.id, frame, remote.walkBlend) != MOD_OK) {
        release(remote);
        return;
    }

    std::array<int16_t, kJoints> parents;
    parents.fill(-1);
    std::vector<uint16_t> order;
    order.reserve(kJoints);
    visit(data->getJointTree().getRootNode(), -1, parents, order);
    if (order.size() != kJoints) {
        release(remote);
        return;
    }
    std::array<Mtx, kJoints> animated;
    std::array<Mtx, kJoints> rebuilt;
    for (uint16_t i = 0; i < kJoints; ++i) MTXCopy(body->getAnmMtx(i), animated[i]);
    for (const uint16_t joint : order) {
        const int parent = parents[joint];
        Mtx inverse;
        Mtx local;
        if (!MTXInverse(parent >= 0 ? animated[parent] : body->getBaseTRMtx(), inverse)) return;
        MTXConcat(inverse, animated[joint], local);
        remote.body.apply(body, joint, local);
        MTXConcat(parent >= 0 ? rebuilt[parent] : body->getBaseTRMtx(), local, rebuilt[joint]);
    }
    for (uint16_t i = 0; i < kJoints; ++i) body->setAnmMtx(i, rebuilt[i]);
    body->calcWeightEnvelopeMtx();
    record_skin(body);
}

}  // namespace dusklight_online::game::emotes
