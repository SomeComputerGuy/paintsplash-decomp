#pragma once
#include "paintsplash.h"

struct Class_020F7EC4 {
    u8 _pad0x0[0x4C];
    be<u32> mEntries0x4C;
    be<u32> mCount0x50;
};

PAINTSPLASH_OFFSET(Class_020F7EC4, mEntries0x4C, 0x4C);
PAINTSPLASH_OFFSET(Class_020F7EC4, mCount0x50, 0x50);
