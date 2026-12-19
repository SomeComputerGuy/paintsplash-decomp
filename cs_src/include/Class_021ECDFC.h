#pragma once
#include "paintsplash.h"

struct Class_021ECDFC {
    u8 _pad0x0[0x4];
    be<u32> mEntries0x4;
    be<u32> mCount0x8;
};

PAINTSPLASH_OFFSET(Class_021ECDFC, mEntries0x4, 0x4);
PAINTSPLASH_OFFSET(Class_021ECDFC, mCount0x8, 0x8);
