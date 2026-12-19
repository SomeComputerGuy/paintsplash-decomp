#pragma once
#include "paintsplash.h"

struct Class_0202A474 {
    u8 _pad0x0[0xE4];
    be<u32> mEntries0xE4;
    be<u32> mCount0xE8;
};

PAINTSPLASH_OFFSET(Class_0202A474, mEntries0xE4, 0xE4);
PAINTSPLASH_OFFSET(Class_0202A474, mCount0xE8, 0xE8);
