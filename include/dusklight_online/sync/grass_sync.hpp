#pragma once

#include <cstddef>
#include <cstdint>
#include <span>

namespace dusklight_online::sync::grass {
constexpr size_t kBytes = 128, kSlots = 2500;

void update();
size_t changes(std::span<uint8_t> out);
size_t snapshot(std::span<uint8_t> out, size_t& cursor, uint64_t rooms);
bool apply(std::span<const uint8_t> bytes, bool fresh);
void reset();
}
