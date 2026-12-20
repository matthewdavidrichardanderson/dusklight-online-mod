#pragma once

#include <imgui.h>
#include <imgui_internal.h>

#include <algorithm>
#include <cmath>

namespace dusklight_online::game {

inline constexpr const char* kDancePromptLabel = "Emote Together";
inline constexpr float kDancePromptTextUnits = 12.5f;

inline void draw_dance_prompt(ImDrawList* draw, ImFont* font, ImVec2 left, float unit,
                              float alpha) {
    const auto color = [alpha](int r, int g, int b, float a = 1.0f) {
        return IM_COL32(r, g, b, int(255.0f * a * alpha + 0.5f));
    };
    constexpr float pi = 3.14159265f;
    const ImU32 dark = color(12, 11, 9, 0.92f);
    const float edge = std::max(0.9f * unit, 1.0f);
    const float arm = 10.5f * unit, half = 3.9f * unit, corner = 1.6f * unit;
    const float fontSize = kDancePromptTextUnits * unit, gap = 5.0f * unit;
    constexpr const char* label = kDancePromptLabel;
    const ImVec2 text = font->CalcTextSizeA(fontSize, 10000.0f, 0.0f, label);
    const ImVec2 pad(std::round(left.x + arm), std::round(left.y));

    const auto cross = [&](float grow, ImU32 fill) {
        const float a = arm + grow, h = half + grow, r = corner + grow;
        draw->PathClear();
        for (int side = 0; side < 4; ++side) {
            const float turn = side * pi * 0.5f, c = std::cos(turn), s = std::sin(turn);
            const auto at = [&](float x, float y) {
                return ImVec2(pad.x + x * c - y * s, pad.y + x * s + y * c);
            };
            draw->PathArcTo(at(a - r, -h + r), r, turn - pi * 0.5f, turn, 8);
            draw->PathArcTo(at(a - r, h - r), r, turn, turn + pi * 0.5f, 8);
            draw->PathLineTo(at(h, h));
        }
        draw->PathFillConcave(fill);
    };
    cross(edge, dark);
    cross(0.0f, color(200, 200, 200));
    const float middle = pad.y + 6.9f * unit, wide = 2.3f * unit, tall = 1.7f * unit;
    draw->AddTriangleFilled(ImVec2(pad.x - wide, middle - tall), ImVec2(pad.x + wide, middle - tall),
                            ImVec2(pad.x, middle + tall), color(12, 11, 9));

    const ImVec2 at(pad.x + arm + gap, std::round(left.y - text.y * 0.5f));
    for (int i = 0; i < 12; ++i) {
        const float turn = i * pi / 6.0f;
        draw->AddText(font, fontSize,
                      ImVec2(at.x + std::cos(turn) * edge, at.y + std::sin(turn) * edge),
                      color(12, 11, 9, 0.5f), label);
    }
    draw->AddText(font, fontSize, at, color(224, 224, 224), label);
}

class DancePromptShapes {
public:
    bool load(void* fontData, int fontBytes) {
        ImFontGlyphRangesBuilder letters;
        letters.AddText(kDancePromptLabel);
        letters.BuildRanges(&ranges_);
        ImFontConfig config;
        config.FontDataOwnedByAtlas = false;
        config.OversampleH = config.OversampleV = 2;
        for (const float size : {9.0f, 13.0f, 19.0f, 28.0f, 42.0f, 60.0f}) {
            if (atlas.AddFontFromMemoryTTF(fontData, fontBytes, size, &config, ranges_.Data) ==
                nullptr) return false;
        }
        if (!atlas.Build()) return false;
        atlas.SetTexID(1);
        shared_.TexUvWhitePixel = atlas.TexUvWhitePixel;
        shared_.TexUvLines = atlas.TexUvLines;
        shared_.Font = atlas.Fonts[0];
        shared_.InitialFlags = ImDrawListFlags_AntiAliasedFill;
        return true;
    }

    const ImDrawList& build(ImVec2 size, ImVec2 left, float alpha) {
        const float unit = 0.65f / 400.0f * std::min(size.y, size.x * 9.0f / 16.0f);
        ImFont* font = atlas.Fonts.back();
        for (ImFont* baked : atlas.Fonts) {
            if (baked->FontSize >= kDancePromptTextUnits * unit) {
                font = baked;
                break;
            }
        }
        shared_.ClipRectFullscreen = ImVec4(0.0f, 0.0f, size.x, size.y);
        list_._ResetForNewFrame();
        list_.PushTextureID(atlas.TexID);
        list_.PushClipRectFullScreen();
        draw_dance_prompt(&list_, font, ImVec2(left.x * size.x, left.y * size.y), unit, alpha);
        return list_;
    }

    ImFontAtlas atlas;

private:
    ImVector<ImWchar> ranges_;
    ImDrawListSharedData shared_;
    ImDrawList list_{&shared_};
};

}  // namespace dusklight_online::game
