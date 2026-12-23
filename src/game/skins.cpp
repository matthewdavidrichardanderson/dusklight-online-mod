#include "d/dolzel_rel.h"
#include "dusklight_online/game/skins.hpp"
#include "dusklight_online/game/appearance.hpp"
#include "JSystem/JKernel/JKRAramArchive.h"
#include "JSystem/JKernel/JKRAramBlock.h"
#include "JSystem/JKernel/JKRHeap.h"
#include "JSystem/JKernel/JKRMemArchive.h"
#include "mods/svc/host.h"
#include "skinloader_service.h"

#include <nlohmann/json.hpp>

#include <algorithm>
#include <cstring>
#include <map>

namespace dusklight_online::game::skins {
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
