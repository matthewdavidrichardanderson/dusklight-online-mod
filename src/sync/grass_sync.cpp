#include "dusklight_online/sync/grass_sync.hpp"

#include <array>
#include <cmath>
#include <type_traits>
#include <unordered_map>
#include <utility>
#include "d/dolzel.h"
#include "d/actor/d_a_grass.h"
#include "d/actor/d_grass.h"
#include "d/actor/d_flower.h"
#include "d/d_com_inf_game.h"

namespace dusklight_online::sync::grass {
namespace {
constexpr size_t kStride = 8, kGrass = 1500;
constexpr uint8_t kBlade = 1, kPartial = 16, kFull = 8;
struct Slot {
    uint64_t key;
    uint8_t state, repeats;
};
struct Pending {
    uint8_t state;
    bool fresh;
};
std::array<Slot, kSlots> slots{};
std::unordered_map<uint64_t, Pending> pending;
size_t nextDelta;
bool sounded;

uint64_t position(float value) { return uint64_t(int64_t(std::floor(value * 16 + 0.5f))) & 0xffffff; }

uint64_t identity(int room, const cXyz& pos, bool flower) {
    return position(pos.x) | (position(pos.z) << 24) | (uint64_t(room) << 48) | (uint64_t(flower + 1) << 56);
}

void sound(cXyz& pos, int room) {
    if (!std::exchange(sounded, true)) mDoAud_seStart(JA_SE_LK_CUT_GRASS, &pos, 0, dComIfGp_getReverb(room));
}

void trim(dGrass_packet_c& packet, dGrass_data_c& plant, Pending cut, int room) {
    if (plant.field_0x02 >= 16) packet.deleteAnm(plant.field_0x02);
    plant.field_0x02 = -1;
    if (!cut.fresh) return;
    const auto type = plant.field_0x05;
    const u16 effect = type >= 7 && type <= 9 ? 0x89d6 : type >= 4 && type <= 6 ? 0x89d8 : 0x89d7;
    auto pos = plant.m_pos;
    pos.y += 25;
    GXColor color{u8(plant.m_addCol >> 8), u8(plant.m_addCol), 0, 0};
    csXyz rotation(0, 0, 0);
    dComIfGp_particle_set(effect, &pos, dComIfGp_roomControl_getTevStr(room), &rotation, nullptr,
                          255, dPa_control_c::getLight8EcallBack(), -1, &color, nullptr, nullptr);
    sound(plant.m_pos, room);
}

void trim(dFlower_packet_c& packet, dFlower_data_c& plant, Pending cut, int room) {
    const int index = plant.field_0x01;
    if (index >= 8) {
        plant.field_0x01 = (packet.getAnm(index)->m_angY >> 13) & 7;
        packet.deleteAnm(index);
    }
    plant.m_state |= cut.state;
    if (cut.state == kPartial) plant.field_0x03 = 20;
    if (!cut.fresh) return;
    const u16 effect = plant.m_state & 64 ? 0x8297 : 0x8299;
    for (int i = 0; i < 2; ++i)
        dComIfGp_particle_set(effect + i, &plant.m_pos, dComIfGp_roomControl_getTevStr(room), nullptr, nullptr);
    sound(plant.m_pos, room);
}

uint8_t state(const dGrass_data_c& p) { return p.field_0x02 < 0 ? kBlade : 0; }
uint8_t state(const dFlower_data_c& p) { return p.m_state & kFull ? kFull : p.m_state & kPartial; }

template<class Packet>
void scan(Packet* packet, size_t base, std::array<bool, kSlots>& live) {
    if (packet == nullptr) return;
    for (int room = 0; room < 64; ++room) {
        for (auto* p = packet->m_room[room].getData(); p != nullptr; p = p->mp_next) {
            const size_t index = p - packet->getData();
            if (index >= std::size(packet->m_data) || live[base + index]) break;
            if (p->m_state == 0) continue;
            live[base + index] = true;
            auto& slot = slots[base + index];
            const auto key = identity(room, p->m_pos, base != 0);
            const auto now = state(*p);
            if (slot.key != key) slot = {key, now};
            else if (slot.state != now) slot = {key, now, uint8_t(now ? 3 : 0)};
            if (pending.empty()) continue;
            const auto cut = pending.find(key);
            if (cut == pending.end() || now == cut->second.state || now == kFull) continue;
            if constexpr (std::is_same_v<Packet, dFlower_packet_c>)
                if (cut->second.state == kPartial && !(p->m_state & 64)) continue;
            trim(*packet, *p, cut->second, room);
            slot = {key, state(*p)};
        }
    }
}

size_t write(std::span<uint8_t> out, size_t& cursor, bool delta, uint64_t rooms) {
    size_t n = 0;
    while (cursor < slots.size() && n + kStride <= out.size()) {
        auto& s = slots[cursor++];
        if (s.state == 0 || (delta ? s.repeats == 0 : !(rooms >> (s.key >> 48 & 63) & 1))) continue;
        for (int i = 0; i < 7; ++i) out[n++] = uint8_t(s.key >> (8 * i));
        out[n++] = s.state;
        if (delta) --s.repeats;
    }
    return n;
}
}

void update() {
    std::array<bool, kSlots> live{};
    sounded = false;
    scan(daGrass_c::getGrass(), 0, live);
    scan(daGrass_c::getFlower(), kGrass, live);
    for (size_t i = 0; i < live.size(); ++i) if (!live[i]) slots[i] = {};
    pending.clear();
}

size_t changes(std::span<uint8_t> out) {
    const auto n = write(out, nextDelta, true, 0);
    if (nextDelta == slots.size()) nextDelta = 0;
    return n;
}

size_t snapshot(std::span<uint8_t> out, size_t& cursor, uint64_t rooms) { return write(out, cursor, false, rooms); }

bool apply(std::span<const uint8_t> bytes, bool fresh) {
    if (bytes.size() > kBytes || bytes.size() % kStride) return false;
    for (size_t i = 0; i < bytes.size(); i += kStride) {
        const auto kind = bytes[i + 7];
        if (bytes[i + 6] >= 64 || (kind != kBlade && kind != kPartial && kind != kFull)) return false;
    }
    for (size_t i = 0; i < bytes.size(); i += kStride) {
        const auto kind = bytes[i + 7];
        uint64_t key = uint64_t(kind == kBlade ? 1 : 2) << 56;
        for (int j = 0; j < 7; ++j) key |= uint64_t(bytes[i + j]) << (8 * j);
        auto& cut = pending[key];
        if (cut.state != kFull) cut.state = kind;
        cut.fresh |= fresh;
    }
    return true;
}

void reset() {
    slots.fill({});
    pending.clear();
    nextDelta = 0;
}
}
