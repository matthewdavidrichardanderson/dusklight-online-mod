#pragma once

#include <nlohmann/json_fwd.hpp>

#include <functional>
#include <optional>
#include <string>

class fopAc_ac_c;
class J3DModel;
struct cXyz;

// Optional EmoteLoader sync. Inert unless the EmoteLoader mod is loaded.
namespace dusklight_online::game::emotes {

struct Listener {
    float gain = 0.0f;
    float pan = 0.5f;
};

void write_local(nlohmann::json& state);
// transitSeconds is empty while the ping is unknown. hipHeight is above the peer's own position.
void receive(const std::string& peerId, const nlohmann::json& state,
             std::optional<double> transitSeconds, double bufferSeconds,
             std::optional<float> hipHeight);
void forget(const std::string& peerId);
void reset();
void set_volume(float volume);
void update_audio(const std::function<Listener(const std::string&)>& listener);
// distance is negative for a peer that cannot be joined.
std::string offer_join(const std::function<float(const std::string&)>& distance);
void apply_body(fopAc_ac_c* actor, J3DModel* body, cXyz* root);
void present_root(fopAc_ac_c* actor, float step, cXyz* root);

}  // namespace dusklight_online::game::emotes
