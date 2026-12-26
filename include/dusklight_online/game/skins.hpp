#pragma once

#include <nlohmann/json_fwd.hpp>

#include <cstdint>
#include <string>

namespace dusk::multiplayer {
struct RemoteAudioEvent;
}

class fopAc_ac_c;
class JAISoundHandle;
class JKRArchive;
class JKRHeap;
class JKRMemArchive;

namespace dusklight_online::game::skins {

struct Dress {
    bool chosen = false;
    char key[32] = {};
    void* models[4] = {};
};

void write_local(nlohmann::json& state);
void receive(const std::string& peerId, const nlohmann::json& state);
void forget(const std::string& peerId);
void reset();

void* model(const fopAc_ac_c* actor, Dress& dress, int outfit, JKRMemArchive* archive,
            uint32_t index, JKRHeap* heap);
void use_voice(const fopAc_ac_c* actor, const dusk::multiplayer::RemoteAudioEvent& event,
               JAISoundHandle& handle);
bool finish_voice(const JAISoundHandle& handle);
void install_voice_hooks();
void uninstall_voice_hooks();
uint32_t motion(const Dress& dress, void* buffer, uint32_t size, uint32_t index,
                JKRArchive* archive);

}
