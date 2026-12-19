#pragma once
#include "paintsplash.h"

struct Class_022678B4 {
    u8 _pad0x0[0x930];
    be<u32> mState0x930;
    u8 _pad0x934[0x40];
    be<u32> mOwner0x974;
};

PAINTSPLASH_OFFSET(Class_022678B4, mState0x930, 0x930);
PAINTSPLASH_OFFSET(Class_022678B4, mOwner0x974, 0x974);
