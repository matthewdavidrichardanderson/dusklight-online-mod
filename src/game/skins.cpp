#include "d/dolzel_rel.h"
#include "dusklight_online/game/skins.hpp"
#include "dusklight_online/game/appearance.hpp"
#include "dusk/multiplayer/multiplayer.hpp"
#include "JSystem/JAudio2/JAISound.h"
#include "JSystem/JAudio2/JASBasicBank.h"
#include "JSystem/JAudio2/JASBasicWaveBank.h"
#include "JSystem/JAudio2/JASTrack.h"
#include "JSystem/JKernel/JKRAramArchive.h"
#include "JSystem/JKernel/JKRAramBlock.h"
#include "JSystem/JKernel/JKRHeap.h"
#include "JSystem/JKernel/JKRMemArchive.h"
#include "mods/svc/hook.hpp"
#include "mods/svc/host.h"
#include "skinloader_service.h"

#include <nlohmann/json.hpp>

#include <algorithm>
#include <cstring>
#include <map>
#include <mutex>
#include <utility>
#include <vector>

namespace dusklight_online::game::skins {

DEFINE_HOOK_SYMBOL(
    "JASBank::noteOn",
    JASChannel*(const JASBank*, int, u8, u8, u16,
                void (*)(u32, JASChannel*, JASDsp::TChannel*, void*), void*),
    NoteHook);
DEFINE_HOOK_SYMBOL(
    "JASBasicBank::getInstParam", bool(const JASBasicBank*, int, int, int, JASInstParam*),
    InstrumentHook);
DEFINE_HOOK_SYMBOL(
    "JASBasicWaveBank::getWaveHandle", JASWaveHandle*(const JASBasicWaveBank*, u32), WaveHook);

namespace {

constexpr uint32_t kMaxModelBytes = 768 * 1024;

constexpr const char* kFiles[4][4] = {
    {"al.bmd", "al_head.bmd", "al_face.bmd", "al_hands.bmd"},
    {"bl.bmd", "bl_head.bmd", "al_face.bmd", "bl_hands.bmd"},
    {"zl.bmd", "zl_head.bmd", "zl_face.bmd", "al_hands.bmd"},
    {"ml.bmd", "ml_head.bmd", "al_face.bmd", "al_hands.bmd"},
};

std::map<std::string, std::string> sKeys;

const SkinLoaderService* api() {
    const void* service = nullptr;
    if (svc_host->get_service(mod_ctx, SKINLOADER_SERVICE_ID, 1, 0, &service) != MOD_OK)
        return nullptr;
    return static_cast<const SkinLoaderService*>(service);
}

bool files_replaced() {
    char key[32] = {};
    const auto* loader = api();
    return loader != nullptr && loader->worn(key, sizeof key) == MOD_OK;
}

const char* file_name(const JKRArchive* archive, const JKRArchive::SDIFileEntry& entry) {
    return archive->mStringTable + entry.getNameOffset();
}

void choose(const fopAc_ac_c* actor, Dress& dress, int outfit, JKRHeap* heap) {
    dress.chosen = true;
    const auto key = sKeys.find(appearance::peer_for_actor(actor));
    const auto* loader = api();
    if (key == sKeys.end() || loader == nullptr) return;
    SkinLoaderModels light{};
    if (loader->light(key->second.c_str(), uint32_t(outfit), &light) != MOD_OK) return;
    uint32_t total = 0;
    for (int part = 0; part < 4; ++part) {
        if (light.data[part] == nullptr) continue;
        if (light.size[part] > kMaxModelBytes - total) return;
        total += light.size[part];
    }
    if (total == 0) return;
    void* models[4] = {};
    for (int part = 0; part < 4; ++part) {
        if (light.data[part] == nullptr) continue;
        models[part] = JKRAllocFromHeap(heap, light.size[part], 0x20);
        if (models[part] == nullptr) {
            for (void* loaded : models) {
                if (loaded != nullptr) JKRFreeToHeap(heap, loaded);
            }
            return;
        }
        std::memcpy(models[part], light.data[part], light.size[part]);
    }
    std::copy(std::begin(models), std::end(models), dress.models);
    std::memcpy(dress.key, key->second.c_str(), key->second.size() + 1);
}

constexpr uint16_t kClipWave = 0xFFFF;
constexpr uint32_t kFallScream = 0x1000C;

struct Clip final : JASWaveHandle {
    JASWaveInfo info;
    std::vector<uint8_t> samples;

    explicit Clip(const SkinLoaderClip& clip) : samples(size_t(clip.count) * 2) {
        for (uint32_t i = 0; i < clip.count; ++i) {
            const auto sample = uint16_t(clip.samples[i]);
            samples[i * 2] = uint8_t(sample >> 8);
            samples[i * 2 + 1] = uint8_t(sample);
        }
        info.mWaveFormat = WAVE_FORMAT_PCM16;
        info.mLoopFlag = 0;
        info.mSampleRate = float(clip.rate);
        info.mOffsetStart = 0;
        info.mOffsetLength = int(samples.size());
        info.mLoopStartSample = 0;
        info.mLoopEndSample = int(clip.count);
        info.mSampleCount = int(clip.count);
        info.mpLast = 0;
        info.mpPenult = 0;
    }
    const JASWaveInfo* getWaveInfo() const override { return &info; }
    intptr_t getWavePtr() const override { return 0; }
    void const* getAramBaseAddress() const override { return samples.data(); }
};

struct Voice {
    JAISound* sound;
    const JAISoundHandle* handle;
    const JASTrack* track;
    const fopAc_ac_c* actor;
    uint32_t soundId;
    Clip* clip;
};

// Never freed: the mixer can still be reading a clip when the mod is turned off.
auto& sClips = *new std::map<std::pair<std::string, uint32_t>, Clip>;
std::mutex sVoiceMutex;
std::vector<Voice> sVoices;
bool sVoiceHooks = false;
Clip* sClip = nullptr;

Clip* find_clip(const std::string& key, uint32_t sound) {
    const auto known = sClips.find({key, sound});
    if (known != sClips.end()) return &known->second;
    const auto* loader = api();
    SkinLoaderClip clip{};
    if (!SERVICE_HAS(loader, SkinLoaderService, voice) ||
        loader->voice(key.c_str(), sound, &clip) != MOD_OK ||
        clip.samples == nullptr || clip.count == 0 || clip.rate == 0) return nullptr;
    return &sClips.try_emplace({key, sound}, clip).first->second;
}

// How much louder or quieter the game plays these sounds of Link than the rest.
float clip_volume(uint32_t sound) {
    switch (sound) {
    case 0x10001: case 0x10003: case 0x10004: case 0x10051: return 0.83f;
    case 0x10012: return 0.99f;
    case 0x1001C: return 1.06f;
    case 0x1009D: return 1.1f;
    case 0x10056: return 1.16f;
    case 0x1002C: return 1.21f;
    case 0x10094: case 0x10095: case 0x10096: case 0x10097: return 1.27f;
    default: return 1.0f;
    }
}

HookAction note_pre(ModContext*, void* args, void*, void*) {
    sClip = nullptr;
    std::lock_guard lock(sVoiceMutex);
    if (sVoices.empty()) return HOOK_CONTINUE;
    auto* channels = static_cast<JASTrack::TChannelMgr*>(mods::arg<void*>(args, 6));
    JASTrack* track = channels != nullptr ? channels->mTrack : nullptr;
    while (track != nullptr && track->getParent() != nullptr) track = track->getParent();
    // A finished sound lets go of its handle, so a reused track never matches.
    for (const Voice& voice : sVoices) {
        if (voice.track == track && voice.sound->handle_ == voice.handle) sClip = voice.clip;
    }
    return HOOK_CONTINUE;
}

void note_post(ModContext*, void*, void*, void*) {
    sClip = nullptr;
}

void instrument_post(ModContext*, void* args, void* result, void*) {
    if (sClip != nullptr && *static_cast<bool*>(result))
        mods::arg<JASInstParam*>(args, 4)->mWaveId = kClipWave;
}

void wave_post(ModContext*, void* args, void* result, void*) {
    if (sClip != nullptr && mods::arg<u32>(args, 1) == kClipWave)
        *static_cast<JASWaveHandle**>(result) = sClip;
}

uint32_t original_motion(void* buffer, uint32_t size, uint32_t index, JKRArchive* archive) {
    if (files_replaced() && archive->getMountMode() == JKRArchive::MOUNT_ARAM) {
        auto* aram = static_cast<JKRAramArchive*>(archive);
        const auto* entry = aram->findIdxResource(index);
        if (entry == nullptr || aram->mBlock == nullptr) return 0;
        return JKRAramArchive::fetchResource_subroutine(
            entry->data_offset + aram->mBlock->getAddress(), entry->data_size,
            static_cast<u8*>(buffer), size,
            JKRConvertAttrToCompressionType(int(entry->getAttr())));
    }
    return JKRReadIdxResource(buffer, size, index, archive);
}

}

void write_local(nlohmann::json& state) {
    char key[32] = {};
    const auto* loader = api();
    if (loader != nullptr && loader->worn(key, sizeof key) == MOD_OK && key[0])
        state["skin_key"] = key;
}

void receive(const std::string& peerId, const nlohmann::json& state) {
    const auto key = state.find("skin_key");
    if (key == state.end() || !key->is_string()) {
        sKeys.erase(peerId);
        return;
    }
    const auto& text = key->get_ref<const std::string&>();
    if (text.empty() || text.size() >= sizeof(Dress::key)) sKeys.erase(peerId);
    else sKeys[peerId] = text;
}

void forget(const std::string& peerId) {
    sKeys.erase(peerId);
}

void reset() {
    sKeys.clear();
}

void use_voice(const fopAc_ac_c* actor, const dusk::multiplayer::RemoteAudioEvent& event,
               JAISoundHandle& handle) {
    std::lock_guard lock(sVoiceMutex);
    std::erase_if(sVoices, [&handle](const Voice& voice) {
        return voice.handle == &handle || voice.sound->handle_ != voice.handle;
    });
    if (!sVoiceHooks || !handle ||
        (event.sourceKind != dusk::multiplayer::REMOTE_AUDIO_SOURCE_LINK_VOICE &&
         event.sourceKind != dusk::multiplayer::REMOTE_AUDIO_SOURCE_LINK_VOICE_LEVEL)) return;
    const auto key = sKeys.find(appearance::peer_for_actor(actor));
    if (key == sKeys.end()) return;
    Clip* clip = find_clip(key->second, event.soundId);
    if (clip == nullptr) return;
    for (const Voice& voice : sVoices) {
        if (voice.actor == actor) voice.sound->stop(3);
    }
    JAISound* sound = handle.getSound();
    sound->getAuxiliary().moveVolume(clip_volume(event.soundId), 0);
    sVoices.push_back({sound, &handle, sound->getTrack(), actor, event.soundId, clip});
}

// The wearer's game plays Link's own shout silently, and that can end before the clip does.
bool finish_voice(const JAISoundHandle& handle) {
    std::lock_guard lock(sVoiceMutex);
    return std::any_of(sVoices.begin(), sVoices.end(), [&handle](const Voice& voice) {
        return voice.handle == &handle && voice.sound->handle_ == voice.handle &&
               voice.soundId != kFallScream;
    });
}

void install_voice_hooks() {
    sVoiceHooks = mods::hook::add_pre<NoteHook>(&note_pre) == MOD_OK &&
        mods::hook::add_post<NoteHook>(&note_post) == MOD_OK &&
        mods::hook::add_post<InstrumentHook>(&instrument_post) == MOD_OK &&
        mods::hook::add_post<WaveHook>(&wave_post) == MOD_OK;
    if (!sVoiceHooks) uninstall_voice_hooks();
}

void uninstall_voice_hooks() {
    sVoiceHooks = false;
    mods::hook::uninstall<WaveHook>();
    mods::hook::uninstall<InstrumentHook>();
    mods::hook::uninstall<NoteHook>();
    std::lock_guard lock(sVoiceMutex);
    sVoices.clear();
}

void* model(const fopAc_ac_c* actor, Dress& dress, int outfit, JKRMemArchive* archive,
            uint32_t index, JKRHeap* heap) {
    if (outfit < 0 || outfit > 3) outfit = 0;
    const auto& entry = archive->mFiles[index];
    const char* name = file_name(archive, entry);
    for (int part = 0; part < 4; ++part) {
        if (std::strcmp(name, kFiles[outfit][part]) != 0) continue;
        if (!dress.chosen) choose(actor, dress, outfit, heap);
        if (dress.models[part] != nullptr) return dress.models[part];
        if (files_replaced()) return archive->mArchiveData + entry.data_offset;
        break;
    }
    return archive->getIdxResource(index);
}

uint32_t motion(const Dress& dress, void* buffer, uint32_t size, uint32_t index,
                JKRArchive* archive) {
    const auto* loader = dress.key[0] ? api() : nullptr;
    const auto* entry = loader != nullptr ? archive->findIdxResource(index) : nullptr;
    if (entry != nullptr) {
        const std::string path =
            std::string("/res/Object/AlAnm/archive/bcks/") + file_name(archive, *entry);
        const void* data = nullptr;
        uint32_t bytes = 0;
        if (loader->move(dress.key, path.c_str(), &data, &bytes) == MOD_OK && data != nullptr &&
            bytes > 0 && bytes <= size) {
            std::memcpy(buffer, data, bytes);
            return bytes;
        }
    }
    return original_motion(buffer, size, index, archive);
}

}
