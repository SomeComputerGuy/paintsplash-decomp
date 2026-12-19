#pragma once
#include "paintsplash.h"

struct Class_02402A94 {
    u8 _pad0x0[0x984];
    be<u32> mEntries0x984;
    u8 _pad0x988[0x4];
    be<u32> mCount0x98C;
};

PAINTSPLASH_OFFSET(Class_02402A94, mEntries0x984, 0x984);
PAINTSPLASH_OFFSET(Class_02402A94, mCount0x98C, 0x98C);
