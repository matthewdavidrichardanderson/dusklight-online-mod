#pragma once

#include "dusklight_online/game/mounts.hpp"

#include <algorithm>
#include <cstddef>
#include <span>

namespace dusklight_online::game {
namespace mounts_codec {

enum Kind : uint8_t { kHorse, kBird, kBoard, kZelda, kKinds };

inline constexpr size_t kMaxArrows = 2;
inline constexpr float kPlaceUnits = 4.0f;
inline constexpr float kFrameUnits = 64.0f;
inline constexpr uint8_t kNoClip = 0xFF;
inline constexpr uint8_t kNoMorf = 0xFF;

class Reader {
public:
    explicit Reader(std::span<const uint8_t> bytes) : bytes_(bytes) {}
    bool ok = true;
    [[nodiscard]] bool more() const { return ok && at_ < bytes_.size(); }
    uint8_t u8() {
        if (at_ >= bytes_.size()) { ok = false; return 0; }
        return bytes_[at_++];
    }
    int16_t s16() { const int low = u8(); return static_cast<int16_t>(low | u8() << 8); }
    MountPlace place() {
        MountPlace p;
        for (auto& v : p.offset) v = s16() / kPlaceUnits;
        for (auto& v : p.angle) v = s16();
        return p;
    }
    MountClips clips() {
        MountClips c;
        for (auto& v : c.clip) v = u8();
        for (auto& v : c.frame) v = std::max<int16_t>(s16(), 0) / kFrameUnits;
        c.ratio = u8() / 255.0f;
        c.morf = u8();
        return c;
    }

private:
    std::span<const uint8_t> bytes_;
    size_t at_ = 0;
};

}  // namespace mounts_codec

inline std::optional<MountPose> decode_mounts(std::span<const uint8_t> bytes) {
    using namespace mounts_codec;
    Reader in(bytes);
    MountPose pose;
    while (in.more()) {
        const uint8_t head = in.u8();
        switch (head & 7) {
        case kHorse: {
            HorsePose p;
            p.leaving = head >> 3 & 1; p.bag = head >> 4 & 1; p.hand = head >> 5 & 3;
            p.place = in.place(); p.clips = in.clips();
            p.neck = in.s16(); p.lean = in.s16();
            p.steer = static_cast<int16_t>(static_cast<int8_t>(in.u8()) * 64);
            for (auto& angle : p.tail) angle = static_cast<int16_t>(static_cast<int8_t>(in.u8()) * 32);
            pose.horse = p;
            break;
        }
        case kBird: {
            BirdPose p;
            p.twilight = head >> 3 & 1; p.midna = head >> 4 & 1;
            p.place = in.place();
            p.clips.clip[0] = in.u8();
            p.clips.frame[0] = std::max<int16_t>(in.s16(), 0) / kFrameUnits;
            p.clips.morf = in.u8();
            p.headY = in.s16(); p.headZ = in.s16();
            pose.bird = p;
            break;
        }
        case kBoard: {
            BoardPose p;
            p.place = in.place(); p.frame = in.u8();
            pose.board = p;
            break;
        }
        case kZelda: {
            ZeldaPose p;
            p.upper = head >> 3 & 1; p.hurt = head >> 4 & 1; p.scene = head >> 5 & 1;
            p.front = head >> 6 & 1; p.nocked = head >> 7 & 1;
            p.clips = in.clips();
            for (auto& angle : p.neck) angle = in.s16();
            for (auto& angle : p.body) angle = in.s16();
            p.bowClip = in.u8(); p.bowFrame = in.u8(); p.eyeFrame = in.u8();
            const size_t count = in.u8();
            if (count > kMaxArrows) return std::nullopt;
            for (size_t i = 0; i < count; ++i) p.arrows.push_back(in.place());
            pose.zelda = p;
            break;
        }
        default: return std::nullopt;
        }
    }
    return in.ok ? std::optional(pose) : std::nullopt;
}

}  // namespace dusklight_online::game
