#pragma once

#include "f_op/f_op_actor.h"

#include <cstddef>
#include <cstdint>
#include <functional>
#include <span>
#include <string>
#include <unordered_map>
#include <vector>

namespace dusklight_online::sync {

enum class FieldKind : uint8_t { Raw, Process, Status, Morf, Anm, Resource, Code, Path, Hit, Group };

inline constexpr uint16_t kCtrlBytes = 16;
inline constexpr uint16_t kMorfBytes = 4 + kCtrlBytes + 16;
inline constexpr uint16_t kAnmBytes = 4 + kCtrlBytes;

constexpr uint16_t packed_size(FieldKind kind, uint16_t native) {
    switch (kind) {
    case FieldKind::Process: return uint16_t(native / 4 * 8);
    case FieldKind::Morf: return kMorfBytes;
    case FieldKind::Anm: return kAnmBytes;
    case FieldKind::Resource:
    case FieldKind::Path:
    case FieldKind::Code: return 4;
    case FieldKind::Hit: return 0;
    default: return native;
    }
}

struct Part {
    uint32_t offset{};
    uint16_t size{};
    FieldKind kind{};
    uint16_t count{};
    std::span<const Part> of;
};

struct ActorFields {
    int16_t name{};
    uint8_t kind{};
    uint32_t nativeSize{};
    std::span<const Part> fields, hits;
    uint32_t packedSize{};
};
std::span<const ActorFields> actor_fields();

struct StoredFunction { alignas(8) uint8_t bytes[16]{}; };
std::vector<StoredFunction> actor_functions(int16_t name);

struct Field {
    uint32_t offset{};
    uint16_t size{};
    FieldKind kind{};
    uint32_t packed{};
    uint16_t packedSize{};
};

struct Schema {
    int16_t name{};
    uint8_t kind{};
    uint32_t nativeSize{};
    uint32_t packedSize{};
    std::vector<Field> fields;
    std::vector<uint32_t> colliders;
    std::vector<StoredFunction> functions;
};

using ActorKeyOf = std::function<uint64_t(uint32_t)>;
using ActorIdOf = std::function<uint32_t(uint64_t)>;

class SchemaTable {
public:
    void load();
    [[nodiscard]] const Schema* find(int16_t name) const;
    [[nodiscard]] size_t size() const { return schemas_.size(); }
private:
    std::unordered_map<int16_t, Schema> schemas_;
};

void capture(const Schema& schema, const fopAc_ac_c* actor, const ActorKeyOf& keyOf,
             std::vector<uint8_t>& out);
void restore(const Schema& schema, fopAc_ac_c* actor, std::span<const uint8_t> state,
             const ActorIdOf& idOf);

void pose(const Schema& schema, fopAc_ac_c* actor);

uint32_t resource_id(const void* resource);
void* resource_pointer(uint32_t id);
std::string resource_label(uint32_t id);

}  // namespace dusklight_online::sync
