#pragma once
#include "paintsplash.h"

struct Class_024242A0 {
    u8 _pad0x0[0xE8];
    be<u32> mHeld0xE8;
    be<u32> mHeld0xEC;
    be<u32> mHeld0xF0;
};

PAINTSPLASH_OFFSET(Class_024242A0, mHeld0xE8, 0xE8);
PAINTSPLASH_OFFSET(Class_024242A0, mHeld0xEC, 0xEC);
PAINTSPLASH_OFFSET(Class_024242A0, mHeld0xF0, 0xF0);
