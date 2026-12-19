#pragma once
#include "paintsplash.h"

struct Class_0269E2B0 {
    u8 _pad0x0[0x16];
    be<u16> mCount0x16;
    u8 _pad0x18[0x8];
    be<u32> mEntries0x20;
};

PAINTSPLASH_OFFSET(Class_0269E2B0, mCount0x16, 0x16);
PAINTSPLASH_OFFSET(Class_0269E2B0, mEntries0x20, 0x20);
