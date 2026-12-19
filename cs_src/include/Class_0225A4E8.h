#pragma once
#include "paintsplash.h"

struct Class_0225A4E8 {
    be<u8> field_0x0;
    u8 _pad0x1[0x1CB];
    be<u32> mCount0x1CC;
    u8 _pad0x1D0[0x8];
    be<u32> mEntries0x1D8;
    u8 _pad0x1DC[0x1C];
    be<u32> mTable0x1F8;
    u8 _pad0x1FC[0x4C];
    be<u32> field_0x248;
    be<u32> field_0x24C;
};

PAINTSPLASH_OFFSET(Class_0225A4E8, field_0x0, 0x0);
PAINTSPLASH_OFFSET(Class_0225A4E8, mCount0x1CC, 0x1CC);
PAINTSPLASH_OFFSET(Class_0225A4E8, mEntries0x1D8, 0x1D8);
PAINTSPLASH_OFFSET(Class_0225A4E8, mTable0x1F8, 0x1F8);
PAINTSPLASH_OFFSET(Class_0225A4E8, field_0x248, 0x248);
PAINTSPLASH_OFFSET(Class_0225A4E8, field_0x24C, 0x24C);
