#pragma once
#include "paintsplash.h"

struct Class_022DEA28 {
    u8 _pad0x0[0xC];
    be<u32> mEntries0x0C;
    u8 _pad0x10[0x3C];
    be<u32> field_0x4C;
};

PAINTSPLASH_OFFSET(Class_022DEA28, mEntries0x0C, 0xC);
PAINTSPLASH_OFFSET(Class_022DEA28, field_0x4C, 0x4C);
