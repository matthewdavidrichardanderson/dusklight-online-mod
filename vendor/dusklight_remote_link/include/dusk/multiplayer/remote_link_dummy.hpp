#pragma once

#include <map>
#include <string>

#include "SSystem/SComponent/c_xyz.h"
#include "dusk/multiplayer/multiplayer.hpp"

class fopAc_ac_c;
class J3DModel;

namespace dusk::multiplayer {

// peerId selects which peer's actor-backed visual dummy to update/destroy.
// Direct host sessions can have several remote peers, so dummy storage is
// keyed by peerId and cleanup must be per-peer.
void draw_remote_link_dummy(const std::string& peerId, const PeerPoseSnapshot& pose);
void sync_remote_link_actor_dummies(const std::map<std::string, PeerPoseSnapshot>& poses);
bool is_remote_link_dummy_visible(const std::string& peerId);
bool get_remote_link_dummy_label_position(const std::string& peerId, cXyz* outPos);
// The body a remote player is drawn with, or null while it is hidden.
J3DModel* remote_link_body(const std::string& peerId, cXyz* pos, s16* yaw, bool* wolf);
// The number of the pose that body shows, or 0.
uint32_t remote_link_sequence(const std::string& peerId);
bool get_remote_link_dummy_peer_id_for_actor(fopAc_ac_c* actor, std::string* outPeerId);
void destroy_remote_link_dummy(const std::string& peerId);
void destroy_all_remote_link_dummies();

}  // namespace dusk::multiplayer
