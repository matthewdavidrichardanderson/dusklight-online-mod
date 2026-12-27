#pragma once

#include <cstdint>
#include <string>
#include <vector>

class fopAc_ac_c;

namespace dusklight_online::sync::effects {
#pragma pack(push, 1)
struct Puff {
    uint32_t key;
    uint16_t id;
    uint8_t kind, group;
    float at[3], scale[3], grain[2], shift[3], dir[3];
    float rate, out, away, along;
    int16_t tilt[3], life;
    uint16_t volume;
    int8_t turn[9];
    uint8_t main[4], edge[4];
};
#pragma pack(pop)

bool install();
void uninstall();
void begin(fopAc_ac_c* a);
void end();
void hold(bool on);
const std::vector<Puff>& outgoing(uint32_t tick);
void hear(const std::string& peer, const Puff& puff, uint32_t tick);
void play(uint32_t tick);
void reset();
}
