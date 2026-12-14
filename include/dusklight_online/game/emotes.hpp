#pragma once

#include <nlohmann/json_fwd.hpp>

#include <functional>
#include <string>

class fopAc_ac_c;
class J3DModel;

// Optional Fireball emote sync. Inert unless the Fireball mod is loaded.
namespace dusklight_online::game::emotes {

struct Listener {
    float gain = 0.0f;
    float pan = 0.5f;
};

void write_local(nlohmann::json& state);
void receive(const std::string& peerId, const nlohmann::json& state, double delaySeconds);
void forget(const std::string& peerId);
void reset();
void set_volume(float volume);
void update_audio(const std::function<Listener(const std::string&)>& listener);
void apply_body(fopAc_ac_c* actor, J3DModel* body);

}  // namespace dusklight_online::game::emotes
