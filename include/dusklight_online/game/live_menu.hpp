#pragma once

namespace dusklight_online::game::live_menu {

// Shows the running world instead of a still picture behind the item wheel, the maps and the pause menu's fade.
// The game stays paused; only drawing and what other players control go on.
void install();
void uninstall();
void set_enabled(bool enabled);
void tick();

// Ends the pause for one call. Does nothing and returns false unless such a menu is up.
bool lift();
void lower();
bool lifted();

}
