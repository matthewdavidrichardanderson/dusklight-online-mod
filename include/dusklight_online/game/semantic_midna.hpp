#pragma once

#include <algorithm>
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
    enum class HairColorEffect : uint8_t { None, Animated, Frozen };
    // Shoulder, upper arm, forearm and wrist for each side. Each tuple
    // contains a position in 1/64 units and three signed game angles.
    using RiderArms = std::array<std::array<int16_t, 6>, 8>;

    Form form = Form::Rider;
    std::optional<RiderArms> riderArms;
    bool armsUseWolfBack = false;
    std::optional<std::array<float, 4>> eyeOffset;
    std::optional<std::array<int16_t, 9>> hairColors;
    HairColorEffect hairColorEffect = HairColorEffect::None;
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

inline std::array<int16_t, 9> midna_hair_colors(const SemanticMidnaPose& pose, bool twilight) {
    if (pose.hairColorEffect == SemanticMidnaPose::HairColorEffect::Animated && pose.hairColors) {
        return *pose.hairColors;
    }
    if (pose.hairColorEffect == SemanticMidnaPose::HairColorEffect::Frozen && pose.lightTint) {
        const auto& tint = *pose.lightTint;
        if (twilight) return {tint[0], tint[1], tint[2], 180, 135, 0, 0, 195, 195};
        return {tint[0], tint[1], tint[2], 255, 220, 0, 0, 195, 235};
    }
    constexpr std::array<int16_t, 9> twilightIdle{80, 0, 0, 180, 135, 0, 0, 195, 195};
    constexpr std::array<int16_t, 9> twilightCharge{255, 100, 120, 30, 0, 0, 0, 195, 195};
    constexpr std::array<int16_t, 9> lightIdle{80, 0, 0, 255, 220, 0, 0, 195, 235};
    constexpr std::array<int16_t, 9> lightCharge{255, 120, 0, 30, 0, 0, 170, 255, 195};
    const auto& idle = twilight ? twilightIdle : lightIdle;
    const auto& charge = twilight ? twilightCharge : lightCharge;
    if (!pose.hairColors) return pose.hairShape != 0 ? charge : idle;

    // Native hair transitions use the same red ramp in both worlds.
    const auto amount = std::clamp((pose.hairColors->front() - idle.front()) /
                                   static_cast<float>(charge.front() - idle.front()), 0.0f, 1.0f);
    std::array<int16_t, 9> colors;
    for (size_t i = 0; i < colors.size(); ++i) {
        colors[i] = static_cast<int16_t>(std::lround(std::lerp(idle[i], charge[i], amount)));
    }
    return colors;
}

inline bool is_midna_body_animation(int animation) {
    return (animation >= 0x1B7 && animation <= 0x1E2) ||
           (animation >= 0x217 && animation <= 0x21E);
}

} // namespace dusklight_online::game
