#pragma once

#include <array>
#include <cmath>
#include <cstdint>
#include <optional>

namespace dusklight_online::game {

struct SemanticMidnaClip {
    uint16_t animation = 0;
    float frame = 0;
    float rate = 0;
};

struct SemanticMidnaPose {
    enum class Form : uint8_t { Rider, Detached, Shadow };
    // Shoulder, upper arm, forearm and wrist for each side. Each tuple
    // contains a position in 1/64 units and three signed game angles.
    using RiderArms = std::array<std::array<int16_t, 6>, 8>;

    Form form = Form::Rider;
    std::optional<RiderArms> riderArms;
    bool armsUseWolfBack = false;
    std::optional<std::array<float, 4>> eyeOffset;
    std::optional<std::array<int16_t, 9>> hairColors;
    // Blend factor (0-255) of the host's cross-fade into a newly started clip;
    // absent when no blend is running.
    std::optional<uint8_t> morph;
    // Receiver-only: game tick this pose belongs to, so blends advance once per tick.
    uint32_t tick = 0;
    std::optional<uint8_t> chargePalette;
    bool tired = false;
    std::optional<std::array<int16_t, 3>> lightTint;
    SemanticMidnaClip body;
    SemanticMidnaClip upper;
    SemanticMidnaClip face;
    SemanticMidnaClip facePattern;
    SemanticMidnaClip faceTexture;
    bool drawMask = false;
    bool drawHair = false;
    bool castGroundShadow = false;
    bool absoluteHair = false;
    bool hairFollowsTarget = false;
    bool faceStartsAtChin = false;
    uint8_t hairShape = 0;
    std::array<uint8_t, 2> hands{0xFE, 0xFE};
    std::array<int16_t, 3> bodyAngles{};
    std::array<int16_t, 5> hairYaw{};
    std::array<int16_t, 5> hairRoll{};
    std::array<float, 15> hairScale{1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1};
    std::array<float, 3> offset{};
    std::optional<std::array<float, 3>> targetOffset;
    std::optional<std::array<float, 3>> lockOrigin;
    int16_t yaw = 0;
    float lockRadius = 0;
    float lockTextureFrame = 0;
    std::array<float, 4> shadowAppearance{};
    std::array<float, 4> shadowMist{};
    struct LockTarget {
        uint32_t id = 0;
        std::array<float, 3> offset{};
        bool human = false;
    };
    std::array<LockTarget, 10> locks{};
    uint8_t lockCount = 0;
};

inline bool is_midna_body_animation(int animation) {
    return (animation >= 0x1B7 && animation <= 0x1E2) ||
           (animation >= 0x217 && animation <= 0x21E);
}

} // namespace dusklight_online::game
