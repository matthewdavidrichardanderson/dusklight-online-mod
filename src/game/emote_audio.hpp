#pragma once

#include <cstdint>
#include <string>

namespace dusklight_online::game::emotes {

struct Clip {
    const int16_t* samples = nullptr;
    uint32_t frames = 0;
    uint32_t rate = 0;
    uint32_t channels = 0;
    bool loops = true;
};

void audio_play(const std::string& peerId, const Clip& clip, double position, float gain,
                float pan);
void audio_stop(const std::string& peerId);
void audio_stop_all();

}  // namespace dusklight_online::game::emotes
