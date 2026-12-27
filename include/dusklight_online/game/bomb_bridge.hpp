#pragma once

#include <mods/api.h>

#include <cstdint>
#include <string>
#include <utility>

struct cXyz;

namespace dusklight_online::net {
class Transport;
namespace udp { struct RemoteObjectPacket; }
}

namespace dusklight_online::game {

ModResult install_bomb_hooks(net::Transport& transport, ModError* error);
void uninstall_bomb_hooks();
void set_bomb_sync_enabled(bool enabled);
void receive_bomb(const std::string& peerId, const net::udp::RemoteObjectPacket& packet);
void update_bombs();
void reset_bomb_sync_state();
bool is_remote_bomb(uint32_t actorId);
const std::pair<std::string, int32_t>* remote_bomb(uint32_t actorId);
bool remote_blast(const cXyz& at);
void claim_eaten_bombs();

}  // namespace dusklight_online::game
