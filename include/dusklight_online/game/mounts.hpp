#pragma once

#include <array>
#include <cstdint>
#include <optional>
#include <vector>

class J3DModel;
class daAlink_c;
class fopAc_ac_c;

namespace dusklight_online::game {

struct MountClips {
    std::array<uint8_t, 3> clip{0xFF, 0xFF, 0xFF};
    std::array<float, 3> frame{};
    float ratio = 0;
    uint8_t morf = 0;
};

struct MountPlace {
    std::array<float, 3> offset{};
    std::array<int16_t, 3> angle{};
};

struct HorsePose {
    MountPlace place;
    MountClips clips;
    bool leaving = false, bag = false;
    uint8_t hand = 0;
    int16_t neck = 0, lean = 0, steer = 0;
    std::array<int16_t, 3> tail{};
};

struct BirdPose {
    MountPlace place;
    MountClips clips;
    bool twilight = false, midna = false;
    int16_t headY = 0, headZ = 0;
};

struct BoardPose {
    MountPlace place;
    float frame = 0;
};

struct ZeldaPose {
    MountClips clips;
    bool upper = false, hurt = false, scene = false, front = false, nocked = false;
    std::array<int16_t, 2> neck{}, body{};
    uint8_t bowClip = 0, bowFrame = 0, eyeFrame = 0;
    std::vector<MountPlace> arrows;
};

struct MountPose {
    uint32_t sequence = 0;
    std::optional<HorsePose> horse;
    std::optional<BirdPose> bird;
    std::optional<BoardPose> board;
    std::optional<ZeldaPose> zelda;
};

std::vector<uint8_t> capture_mounts(daAlink_c& link);

void show_mounts(bool horse, bool bird, bool zelda);
void set_mounts(const void* rider, const std::optional<MountPose>& pose, int16_t turn);
void update_mounts(fopAc_ac_c* rider, J3DModel* body);
void align_mounts(const void* rider, J3DModel* body);
void draw_mounts(fopAc_ac_c* rider);
bool has_mounts(const void* rider);
J3DModel* midna_seat(const void* rider);
inline constexpr uint16_t kMidnaSeatJoint = 4;
void release_mounts(const void* rider);

}  // namespace dusklight_online::game
