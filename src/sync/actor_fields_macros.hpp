#pragma once

#include "dusklight_online/sync/actor_schema.hpp"

#if defined(__clang__) || defined(__GNUC__)
#pragma GCC diagnostic ignored "-Winvalid-offsetof"
#endif

#define PART_AT(member) uint32_t(offsetof(T, member))
#define PART_SIZE(member) uint16_t(sizeof(static_cast<T*>(nullptr)->member))
#define F(member) Part{PART_AT(member), PART_SIZE(member), FieldKind::Raw, 1, {}}
#define K(kind, member) Part{PART_AT(member), PART_SIZE(member), FieldKind::kind, 1, {}}
#define S(member, shape) Part{PART_AT(member), PART_SIZE(member), FieldKind::Group, 1, shape::all}
#define N(first, count, shape) Part{PART_AT(first), PART_SIZE(first), FieldKind::Group, count, shape::all}
#define B(base, member, shape) \
    Part{uint32_t(offsetof(T, member) - offsetof(base, member)), 0, FieldKind::Group, 1, shape::all}
#define ACTOR(name, kind, type, fields, hits, packed) \
    ActorFields{name, kActor##kind, sizeof(type), fields::all, hits::all, same_everywhere<packed_total(fields::all), packed>()}

namespace dusklight_online::sync {
namespace {

namespace none { constexpr std::span<const Part> all; }

constexpr uint8_t kActorOff = 0, kActorEnemy = 1, kActorThing = 2, kActorBoss = 3, kActorPerson = 4;

constexpr uint32_t packed_total(std::span<const Part> parts) {
    uint32_t total = 0;
    for (const Part& p : parts) total += p.count * (p.kind == FieldKind::Group ? packed_total(p.of) : packed_size(p.kind, p.size));
    return total;
}

// Players on different platforms read each other's states, so these must come out the same size.
template <uint32_t Here, uint32_t Expected> consteval uint32_t same_everywhere() {
    static_assert(Here == Expected);
    return Here;
}

}  // namespace
}  // namespace dusklight_online::sync
