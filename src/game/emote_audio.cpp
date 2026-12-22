#include "game/emote_audio.hpp"

#include <algorithm>
#include <cmath>
#include <map>
#include <vector>

#if defined(DUSKLIGHT_ONLINE_VOICE)
#include <SDL3/SDL_audio.h>
#if defined(_WIN32)
#define NOMINMAX
#include <windows.h>
#else
#include <dlfcn.h>
#endif
#endif

namespace dusklight_online::game::emotes {

#if defined(DUSKLIGHT_ONLINE_VOICE)
namespace {

constexpr double kLeadSeconds = 0.25;
constexpr double kMaxDriftSeconds = 0.12;
constexpr double kMinDriftSeconds = 0.015;
constexpr double kMaxCatchUp = 0.02;

struct Sdl {
    decltype(&SDL_OpenAudioDeviceStream) open = nullptr;
    decltype(&SDL_DestroyAudioStream) destroy = nullptr;
    decltype(&SDL_ResumeAudioStreamDevice) resume = nullptr;
    decltype(&SDL_GetAudioStreamQueued) queued = nullptr;
    decltype(&SDL_ClearAudioStream) clear = nullptr;
    decltype(&SDL_PutAudioStreamData) put = nullptr;
    decltype(&SDL_SetAudioStreamGain) gain = nullptr;
    decltype(&SDL_SetAudioStreamFrequencyRatio) speed = nullptr;
    bool ready = false;
};

Sdl& sdl() {
    static Sdl api;
    if (api.ready) return api;
#if defined(_WIN32)
    HMODULE module = GetModuleHandleA("SDL3.dll");
    const auto resolve = [module](const char* name) {
        return module != nullptr ? reinterpret_cast<void*>(GetProcAddress(module, name)) : nullptr;
    };
#else
    void* module = dlopen("libSDL3.so.0", RTLD_NOW | RTLD_NOLOAD);
    const auto resolve = [module](const char* name) {
        return module != nullptr ? dlsym(module, name) : nullptr;
    };
#endif
    api.open = reinterpret_cast<decltype(api.open)>(resolve("SDL_OpenAudioDeviceStream"));
    api.destroy = reinterpret_cast<decltype(api.destroy)>(resolve("SDL_DestroyAudioStream"));
    api.resume = reinterpret_cast<decltype(api.resume)>(resolve("SDL_ResumeAudioStreamDevice"));
    api.queued = reinterpret_cast<decltype(api.queued)>(resolve("SDL_GetAudioStreamQueued"));
    api.clear = reinterpret_cast<decltype(api.clear)>(resolve("SDL_ClearAudioStream"));
    api.put = reinterpret_cast<decltype(api.put)>(resolve("SDL_PutAudioStreamData"));
    api.gain = reinterpret_cast<decltype(api.gain)>(resolve("SDL_SetAudioStreamGain"));
    api.speed =
        reinterpret_cast<decltype(api.speed)>(resolve("SDL_SetAudioStreamFrequencyRatio"));
    api.ready = api.open && api.destroy && api.resume && api.queued && api.clear && api.put &&
                api.gain && api.speed;
    return api;
}

struct Player {
    SDL_AudioStream* stream = nullptr;
    const int16_t* samples = nullptr;
    uint32_t rate = 0;
    uint32_t channels = 0;
    double cursor = 0.0;
    double drift = 0.0;  // positive when the song is ahead
    std::vector<int16_t> buffer;
};

std::map<std::string, Player> sPlayers;

void close(Player& player) {
    if (player.stream != nullptr) sdl().destroy(player.stream);
    player.stream = nullptr;
}

}  // namespace

void audio_play(const std::string& peerId, const Clip& clip, double position, float gain,
                float pan) {
    Sdl& api = sdl();
    const double length = clip.rate != 0 ? double(clip.frames) / clip.rate : 0.0;
    if (!api.ready || clip.samples == nullptr || clip.frames == 0 || clip.rate == 0 ||
        clip.channels == 0 || clip.channels > 2 || !std::isfinite(position) || position < 0.0 ||
        (!clip.loops && position >= length)) {
        audio_stop(peerId);
        return;
    }
    Player& player = sPlayers[peerId];
    if (player.stream != nullptr && (player.samples != clip.samples || player.rate != clip.rate ||
                                     player.channels != clip.channels)) {
        close(player);
    }
    if (player.stream == nullptr) {
        const SDL_AudioSpec spec{SDL_AUDIO_S16, 2, int(clip.rate)};
        player.stream = api.open(SDL_AUDIO_DEVICE_DEFAULT_PLAYBACK, &spec, nullptr, nullptr);
        if (player.stream == nullptr || !api.resume(player.stream)) {
            audio_stop(peerId);
            return;
        }
        player.samples = clip.samples;
        player.rate = clip.rate;
        player.channels = clip.channels;
        player.cursor = position;
        player.drift = 0.0;
    }
    const int queuedBytes = std::max(api.queued(player.stream), 0);
    const double queued = queuedBytes / (2.0 * sizeof(int16_t) * clip.rate);
    const double drift = player.cursor - queued - position;
    if (std::abs(drift) > kMaxDriftSeconds) {
        api.clear(player.stream);
        player.cursor = position;
        player.drift = 0.0;
    } else {
        player.drift += (drift - player.drift) * 0.1;
    }
    const double catchUp = std::abs(player.drift) < kMinDriftSeconds ?
        0.0 : std::clamp(player.drift * 0.5, -kMaxCatchUp, kMaxCatchUp);
    api.speed(player.stream, float(1.0 - catchUp));
    api.gain(player.stream, std::isfinite(gain) ? std::clamp(gain, 0.0f, 1.0f) : 0.0f);

    double end = position + kLeadSeconds;
    if (!clip.loops) end = std::min(end, length);
    const auto first = static_cast<uint64_t>(player.cursor * clip.rate);
    const auto last = static_cast<uint64_t>(end * clip.rate);
    if (last <= first) return;
    const float balance = std::isfinite(pan) ? std::clamp(pan, 0.0f, 1.0f) : 0.5f;
    const float left = std::min(1.0f, 2.0f * (1.0f - balance));
    const float right = std::min(1.0f, 2.0f * balance);
    player.buffer.resize(size_t(last - first) * 2);
    for (uint64_t frame = first; frame < last; ++frame) {
        const size_t source = size_t(frame % clip.frames) * clip.channels;
        const int16_t l = clip.samples[source];
        const int16_t r = clip.channels == 2 ? clip.samples[source + 1] : l;
        const size_t out = size_t(frame - first) * 2;
        player.buffer[out] = static_cast<int16_t>(l * left);
        player.buffer[out + 1] = static_cast<int16_t>(r * right);
    }
    if (api.put(player.stream, player.buffer.data(),
                int(player.buffer.size() * sizeof(int16_t)))) {
        player.cursor = double(last) / clip.rate;
    }
}

void audio_stop(const std::string& peerId) {
    const auto found = sPlayers.find(peerId);
    if (found == sPlayers.end()) return;
    close(found->second);
    sPlayers.erase(found);
}

void audio_stop_all() {
    for (auto& [peerId, player] : sPlayers) close(player);
    sPlayers.clear();
}

#else

void audio_play(const std::string&, const Clip&, double, float, float) {}
void audio_stop(const std::string&) {}
void audio_stop_all() {}

#endif

}  // namespace dusklight_online::game::emotes
