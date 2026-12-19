#pragma once
#include "paintsplash.h"

struct Class_021EF900 {
    u8 _pad0x0[0x4];
    be<u32> mEntries0x4;
    u8 _pad0x8[0x4];
    be<u32> mEntries0xC;
    u8 _pad0x10[0x4];
    be<u32> mEntries0x14;
};

PAINTSPLASH_OFFSET(Class_021EF900, mEntries0x4, 0x4);
PAINTSPLASH_OFFSET(Class_021EF900, mEntries0xC, 0xC);
PAINTSPLASH_OFFSET(Class_021EF900, mEntries0x14, 0x14);
