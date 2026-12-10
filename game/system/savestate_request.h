#pragma once

#include <atomic>

// Savestate hotkey pressed on the keyboard, waiting to be consumed by the game code.
namespace savestate {
enum Request : int { NONE = 0, SAVE = 1, LOAD = 2, NEXT_SLOT = 3, RECORD = 4, REPLAY = 5 };
inline std::atomic<int> g_request{NONE};
}  // namespace savestate
