#pragma once

#include "dusklight_online/game/semantic_midna.hpp"

#include <algorithm>
#include <bit>
#include <nlohmann/json.hpp>
#include <type_traits>
#include <utility>
#include <vector>

namespace dusklight_online::game {

inline nlohmann::json encode_midna_clip(const SemanticMidnaClip& clip) {
    return {clip.animation, clip.frame, clip.rate};
}

// Advance clip playback between samples. The evaluated landmarks are
// interpolated together when a following sample is already buffered.
inline SemanticMidnaPose advance_semantic_midna(SemanticMidnaPose pose, uint32_t ticks,
                                                const SemanticMidnaPose* next = nullptr,
                                                uint32_t sampleTicks = 0) {
    const float elapsed = static_cast<float>(ticks);
    for (SemanticMidnaClip* clip : {&pose.body, &pose.upper, &pose.facePattern, &pose.faceTexture}) {
        clip->frame += clip->rate * elapsed;
    }
    const bool animatedHair = pose.hairShape != 0 || pose.absoluteHair;
    if (!animatedHair) {
        pose.face.frame += pose.face.rate * elapsed;
    }
    if (next == nullptr || sampleTicks == 0 || ticks > sampleTicks || pose.form != next->form) return pose;
    const float alpha = elapsed / static_cast<float>(sampleTicks);
    const auto blend = [alpha](auto& values, const auto& following) {
        for (size_t i = 0; i < values.size(); ++i) values[i] = std::lerp(values[i], following[i], alpha);
    };
    const auto betweenAngles = [alpha](int16_t start, int16_t finish) {
        const auto difference = static_cast<int16_t>(finish - start);
        return static_cast<int16_t>(start + std::lround(difference * alpha));
    };
    if (pose.eyeOffset && next->eyeOffset) blend(*pose.eyeOffset, *next->eyeOffset);
    if (pose.lockRadius > 0 && next->lockRadius > 0) {
        pose.lockRadius = std::lerp(pose.lockRadius, next->lockRadius, alpha);
        if (next->lockTextureFrame >= pose.lockTextureFrame) {
            pose.lockTextureFrame = std::lerp(pose.lockTextureFrame, next->lockTextureFrame, alpha);
        }
    }
    if (pose.lockOrigin && next->lockOrigin) {
        for (size_t i = 0; i < pose.lockCount; ++i) {
            auto& lock = pose.locks[i];
            const auto end = next->locks.begin() + next->lockCount;
            const auto following = std::find_if(next->locks.begin(), end, [&lock](const auto& target) {
                return target.id == lock.id;
            });
            if (following == end) continue;
            for (size_t axis = 0; axis < lock.offset.size(); ++axis) {
                const float delta = (*next->lockOrigin)[axis] - (*pose.lockOrigin)[axis];
                lock.offset[axis] = std::lerp(lock.offset[axis], following->offset[axis] + delta, alpha);
            }
        }
    }
    if (pose.riderArms && next->riderArms && pose.armsUseWolfBack == next->armsUseWolfBack) {
        for (size_t i = 0; i < pose.riderArms->size(); ++i) {
            auto& arm = (*pose.riderArms)[i];
            const auto& following = (*next->riderArms)[i];
            for (size_t axis = 0; axis < 3; ++axis) {
                arm[axis] = static_cast<int16_t>(std::lround(std::lerp(arm[axis], following[axis], alpha)));
                arm[axis + 3] = betweenAngles(arm[axis + 3], following[axis + 3]);
            }
        }
    }
    const bool similarHair = pose.hairShape == next->hairShape && pose.drawHair == next->drawHair &&
        pose.absoluteHair == next->absoluteHair && pose.hairFollowsTarget == next->hairFollowsTarget;
    if (!similarHair) return pose;
    if (pose.hairColors && next->hairColors && pose.hairColorEffect == next->hairColorEffect) {
        for (size_t i = 0; i < pose.hairColors->size(); ++i) {
            (*pose.hairColors)[i] = static_cast<int16_t>(
                std::lround(std::lerp((*pose.hairColors)[i], (*next->hairColors)[i], alpha)));
        }
    }
    if (!animatedHair) return pose;
    // Native hair clips can freeze with a nonzero rate.
    if (pose.face.animation == next->face.animation &&
        std::abs(next->face.frame - pose.face.frame) <= 2.0f * sampleTicks) {
        pose.face.frame = std::lerp(pose.face.frame, next->face.frame, alpha);
    }
    for (size_t joint = 0; joint < pose.hairYaw.size(); ++joint) {
        pose.hairYaw[joint] = betweenAngles(pose.hairYaw[joint], next->hairYaw[joint]);
        pose.hairRoll[joint] = betweenAngles(pose.hairRoll[joint], next->hairRoll[joint]);
    }
    for (size_t axis = 0; axis < pose.hairScale.size(); ++axis) {
        pose.hairScale[axis] = std::lerp(pose.hairScale[axis], next->hairScale[axis], alpha);
    }
    return pose;
}

inline nlohmann::json encode_semantic_midna(const SemanticMidnaPose& pose) {
    nlohmann::json state = {
        {"form", static_cast<int>(pose.form)},
        {"body", encode_midna_clip(pose.body)},
    };
    const SemanticMidnaPose defaults;
    const auto clip = [&](const char* key, const SemanticMidnaClip& value) {
        if (value.animation != 0) state[key] = encode_midna_clip(value);
    };
    const auto field = [&](const char* key, const auto& value, const auto& fallback) {
        if (value != fallback) state[key] = value;
    };
    clip("upper", pose.upper);
    clip("face", pose.face);
    clip("pattern", pose.facePattern);
    clip("texture", pose.faceTexture);
    field("mask", pose.drawMask, defaults.drawMask);
    field("hair", pose.drawHair, defaults.drawHair);
    field("ground_shadow", pose.castGroundShadow, false);
    field("absolute_hair", pose.absoluteHair, defaults.absoluteHair);
    field("target_hair", pose.hairFollowsTarget, defaults.hairFollowsTarget);
    field("face_chin", pose.faceStartsAtChin, defaults.faceStartsAtChin);
    field("hair_shape", pose.hairShape, defaults.hairShape);
    field("hands", pose.hands, defaults.hands);
    field("body_angles", pose.bodyAngles, defaults.bodyAngles);
    field("hair_yaw", pose.hairYaw, defaults.hairYaw);
    field("hair_roll", pose.hairRoll, defaults.hairRoll);
    field("hair_scale", pose.hairScale, defaults.hairScale);
    field("yaw", pose.yaw, defaults.yaw);
    field("lock_radius", pose.lockRadius, defaults.lockRadius);
    field("lock_texture_frame", pose.lockTextureFrame, defaults.lockTextureFrame);
    if (pose.form != SemanticMidnaPose::Form::Rider) state["offset"] = pose.offset;
    const bool rider = pose.form == SemanticMidnaPose::Form::Rider;
    if (pose.riderArms && (rider || !pose.armsUseWolfBack)) {
        std::vector<uint8_t> bytes;
        bytes.reserve(pose.riderArms->size() * pose.riderArms->front().size() * 2);
        for (const auto& joint : *pose.riderArms) {
            for (int16_t component : joint) {
                const auto word = std::bit_cast<uint16_t>(component);
                bytes.push_back(static_cast<uint8_t>(word));
                bytes.push_back(static_cast<uint8_t>(word >> 8));
            }
        }
        state[rider ? "rider_arms" : "gesture_arms"] = nlohmann::json::binary(std::move(bytes));
        if (rider) field("arms_use_wolf_back", pose.armsUseWolfBack, false);
    }
    if (pose.eyeOffset) state["eyes"] = *pose.eyeOffset;
    if (pose.hairColors) state["hair_colors"] = *pose.hairColors;
    field("hair_color_effect", static_cast<uint8_t>(pose.hairColorEffect), uint8_t{0});
    if (pose.morph) state["morph"] = *pose.morph;
    if (pose.chargePalette) state["charge_palette"] = *pose.chargePalette;
    if (pose.lightTint) state["light_tint"] = *pose.lightTint;
    field("tired", pose.tired, false);
    if (pose.targetOffset) state["target"] = *pose.targetOffset;
    if (pose.form == SemanticMidnaPose::Form::Shadow) {
        state["shadow_appearance"] = pose.shadowAppearance;
        state["shadow_mist"] = pose.shadowMist;
    }
    if (pose.lockCount > 0) {
        if (pose.lockOrigin) state["lock_origin"] = *pose.lockOrigin;
        auto locks = nlohmann::json::array();
        uint16_t humanLocks = 0;
        for (size_t i = 0; i < pose.lockCount; ++i) {
            locks.push_back({pose.locks[i].id, pose.locks[i].offset});
            if (pose.locks[i].human) humanLocks |= 1u << i;
        }
        state["locks"] = std::move(locks);
        if (humanLocks != 0) state["human_locks"] = humanLocks;
    }
    return state;
}

template <typename T>
bool read_midna_number(const nlohmann::json& value, T& out, double min, double max) {
    const bool numberType = std::is_integral_v<T> ? value.is_number_integer() : value.is_number();
    if (!numberType) return false;
    const double number = value.get<double>();
    if (!std::isfinite(number) || number < min || number > max) return false;
    out = static_cast<T>(number);
    return true;
}

template <typename T, size_t Size>
bool read_midna_array(const nlohmann::json& value, std::array<T, Size>& out,
                      double min, double max) {
    if (!value.is_array() || value.size() != Size) return false;
    std::array<T, Size> decoded{};
    for (size_t i = 0; i < Size; ++i) {
        if (!read_midna_number(value[i], decoded[i], min, max)) return false;
    }
    out = decoded;
    return true;
}

inline bool read_midna_clip(const nlohmann::json& clip, SemanticMidnaClip& out,
                            bool (*validAnimation)(int)) {
    SemanticMidnaClip decoded;
    if (!clip.is_array() || clip.size() != 3 ||
        !read_midna_number(clip[0], decoded.animation, 0, 0xFFFF) ||
        !validAnimation(decoded.animation) ||
        !read_midna_number(clip[1], decoded.frame, 0, 32767) ||
        !read_midna_number(clip[2], decoded.rate, -16, 16)) {
        return false;
    }
    out = decoded;
    return true;
}

inline std::optional<SemanticMidnaPose> decode_semantic_midna(const nlohmann::json& state) {
    using json = nlohmann::json;
    SemanticMidnaPose pose;
    const auto boneAnimation = is_midna_body_animation;
    // Midna's BTP (texture pattern) and BTK (texture SRT) resources in AlAnm.
    const auto patternAnimation = [](int id) { return id >= 0x3F5 && id <= 0x407; };
    const auto textureAnimation = [](int id) { return id >= 0x399 && id <= 0x3A5; };
    const auto candidate = state.find("midna_visual_v2");
    if (candidate == state.end()) {
        const auto rider = state.find("midna_rider_v1");
        if (rider == state.end() || !rider->is_object()) return std::nullopt;
        const auto& old = *rider;
        if (!old.contains("animation") || !old.contains("frame") ||
            !old.contains("rate") || !old.contains("mask") || !old["mask"].is_boolean() ||
            !read_midna_clip(json::array({old["animation"], old["frame"], old["rate"]}),
                             pose.body, boneAnimation)) return std::nullopt;
        pose.drawMask = old["mask"].get<bool>();
        return pose;
    }

    const auto& midna = *candidate;
    if (!midna.is_object()) return std::nullopt;
    const json empty;
    const auto field = [&](const char* name) -> const json& {
        const auto found = midna.find(name);
        return found == midna.end() ? empty : *found;
    };
    const auto readFlag = [&](const char* name, bool& flag) {
        const auto& value = field(name);
        if (value.is_boolean()) flag = value.get<bool>();
    };

    uint8_t form;
    if (!read_midna_number(field("form"), form, 0, 2) ||
        !read_midna_clip(field("body"), pose.body, boneAnimation)) {
        return std::nullopt;
    }
    pose.form = static_cast<SemanticMidnaPose::Form>(form);
    if (pose.form != SemanticMidnaPose::Form::Rider &&
        !read_midna_array(field("offset"), pose.offset, -8192, 8192)) {
        return std::nullopt;
    }
    const auto& arms = field(pose.form == SemanticMidnaPose::Form::Rider ? "rider_arms" : "gesture_arms");
    SemanticMidnaPose::RiderArms riderArms{};
    if (arms.is_binary() &&
        arms.get_binary().size() == riderArms.size() * riderArms.front().size() * 2) {
        const auto& bytes = arms.get_binary();
        size_t index = 0;
        for (auto& joint : riderArms) {
            for (auto& component : joint) {
                const uint16_t word = bytes[index] | (static_cast<uint16_t>(bytes[index + 1]) << 8);
                component = std::bit_cast<int16_t>(word);
                index += 2;
            }
        }
        pose.riderArms = riderArms;
    } else if (pose.form == SemanticMidnaPose::Form::Rider && arms.is_array() &&
        arms.size() == riderArms.size()) {
        bool valid = true;
        for (size_t i = 0; i < riderArms.size() && valid; ++i) {
            valid = read_midna_array(arms[i], riderArms[i], -32768, 32767);
        }
        if (valid) pose.riderArms = riderArms;
    }
    // Optional layers decorate an otherwise usable body pose. Invalid eye,
    // hair or effect data must not hide Midna.
    read_midna_clip(field("upper"), pose.upper, boneAnimation);
    read_midna_clip(field("face"), pose.face, boneAnimation);
    read_midna_clip(field("pattern"), pose.facePattern, patternAnimation);
    read_midna_clip(field("texture"), pose.faceTexture, textureAnimation);
    readFlag("mask", pose.drawMask);
    readFlag("hair", pose.drawHair);
    readFlag("ground_shadow", pose.castGroundShadow);
    readFlag("absolute_hair", pose.absoluteHair);
    readFlag("target_hair", pose.hairFollowsTarget);
    readFlag("face_chin", pose.faceStartsAtChin);
    readFlag("arms_use_wolf_back", pose.armsUseWolfBack);
    readFlag("tired", pose.tired);
    uint8_t morph;
    if (read_midna_number(field("morph"), morph, 0, 255)) pose.morph = morph;
    uint8_t palette;
    if (read_midna_number(field("charge_palette"), palette, 0, 1)) pose.chargePalette = palette;
    std::array<int16_t, 3> tint;
    if (read_midna_array(field("light_tint"), tint, -1024, 1023)) pose.lightTint = tint;
    std::array<float, 4> eyes;
    if (read_midna_array(field("eyes"), eyes, -4, 4)) pose.eyeOffset = eyes;
    std::array<int16_t, 9> hairColors;
    if (read_midna_array(field("hair_colors"), hairColors, -1024, 1023) &&
        std::all_of(hairColors.begin() + 3, hairColors.end(),
                    [](int16_t channel) { return channel >= 0 && channel <= 255; })) {
        pose.hairColors = hairColors;
    }
    uint8_t hairColorEffect = 0;
    if (read_midna_number(field("hair_color_effect"), hairColorEffect, 0,
                          static_cast<uint8_t>(SemanticMidnaPose::HairColorEffect::Frozen))) {
        pose.hairColorEffect = static_cast<SemanticMidnaPose::HairColorEffect>(hairColorEffect);
    }
    read_midna_number(field("hair_shape"), pose.hairShape, 0, 2);
    read_midna_array(field("hands"), pose.hands, 0, 0xFE);
    read_midna_array(field("body_angles"), pose.bodyAngles, -32768, 32767);
    read_midna_array(field("hair_yaw"), pose.hairYaw, -32768, 32767);
    read_midna_array(field("hair_roll"), pose.hairRoll, -32768, 32767);
    read_midna_array(field("hair_scale"), pose.hairScale, 0, 20);
    read_midna_number(field("yaw"), pose.yaw, -32768, 32767);
    read_midna_number(field("lock_radius"), pose.lockRadius, 0, 4096);
    read_midna_number(field("lock_texture_frame"), pose.lockTextureFrame, 0, 32767);
    read_midna_array(field("shadow_appearance"), pose.shadowAppearance, 0, 32767);
    read_midna_array(field("shadow_mist"), pose.shadowMist, 0, 32767);
    std::array<float, 3> targetOffset;
    if (read_midna_array(field("target"), targetOffset, -8192, 8192)) {
        pose.targetOffset = targetOffset;
    }
    const auto& locks = field("locks");
    std::array<float, 3> lockOrigin;
    if (read_midna_array(field("lock_origin"), lockOrigin, -1000000, 1000000)) pose.lockOrigin = lockOrigin;
    if (locks.is_array() && locks.size() <= pose.locks.size()) {
        uint16_t humanLocks = 0;
        read_midna_number(field("human_locks"), humanLocks, 0, (1u << locks.size()) - 1);
        for (size_t i = 0; i < locks.size(); ++i) {
            const auto& lock = locks[i];
            SemanticMidnaPose::LockTarget target;
            if (!lock.is_array() || lock.size() != 2 ||
                !read_midna_number(lock[0], target.id, 0, UINT32_MAX - 1) ||
                !read_midna_array(lock[1], target.offset, -8192, 8192)) {
                continue;
            }
            target.human = (humanLocks & (1u << i)) != 0;
            const auto sameTarget = [&target](const auto& existing) { return existing.id == target.id; };
            if (std::none_of(pose.locks.begin(), pose.locks.begin() + pose.lockCount, sameTarget)) {
                pose.locks[pose.lockCount++] = target;
            }
        }
    }
    return pose;
}

} // namespace dusklight_online::game
