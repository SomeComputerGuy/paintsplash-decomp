#pragma once
#include "paintsplash.h"

struct Class_021EFC30 {
    u8 _pad0x0[0x4];
    be<u32> mEntries0x04;
    u8 _pad0x8[0x4];
    be<u32> mEntries0x0C;
    u8 _pad0x10[0x4];
    be<u32> mEntries0x14;
};

PAINTSPLASH_OFFSET(Class_021EFC30, mEntries0x04, 0x4);
PAINTSPLASH_OFFSET(Class_021EFC30, mEntries0x0C, 0xC);
PAINTSPLASH_OFFSET(Class_021EFC30, mEntries0x14, 0x14);
