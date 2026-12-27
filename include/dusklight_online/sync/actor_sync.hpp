#pragma once

#include <cstdint>
#include <functional>
#include <memory>
#include <span>
#include <string>
#include <vector>

namespace dusklight_online::sync {

using SendActorPacket = std::function<bool(const std::string&, std::span<const uint8_t>)>;

struct RiderPose {
    float position[3];
    int16_t angle[3];
    float base[3][4];
    float root[3];
    float frames[6];
    uint16_t clips[6];
    int16_t joints[7];
};
bool copied_arrow(const void* actor);
bool sync_running();
bool separate_fight(int room);
bool carried_place(const void* actor, float (&at)[3]);
void present_carried(const std::string& peerId, const float (&by)[3]);
// How far the moving floor under a player is from where his own game had it. Returns the floor, or 0.
uint64_t floor_shift(const std::string& peerId, const float (&from)[3], float (&by)[3]);
bool rider_seat(const std::string& peerId, RiderPose& pose);

class ActorSync {
public:
    ActorSync();
    ~ActorSync();
    bool initialize();
    void shutdown();
    void receive(const std::string& peerId, std::span<const uint8_t> packet);
    void end_frame(const std::string& localId, const std::vector<std::string>& peers, bool bosses,
                   uint32_t poseSequence, const SendActorPacket& send);
    void reset();
    struct Impl;
private:
    std::unique_ptr<Impl> impl_;
};

}  // namespace dusklight_online::sync
