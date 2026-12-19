#pragma once
#include "paintsplash.h"

struct Class_020AC3FC {
    u8 _pad0x0[0x8];
    be<u32> field_0x8;
    u8 _pad0xC[0x4];
    be<u32> field_0x10;
};

PAINTSPLASH_OFFSET(Class_020AC3FC, field_0x8, 0x8);
PAINTSPLASH_OFFSET(Class_020AC3FC, field_0x10, 0x10);
