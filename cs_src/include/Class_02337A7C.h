#pragma once
#include "paintsplash.h"

struct Class_02337A7C {
    u8 _pad0x0[0x4];
    be<u32> field_0x4;
    be<u32> field_0x8;
    u8 _pad0xC[0x18];
    be<u32> field_0x24;
};

PAINTSPLASH_OFFSET(Class_02337A7C, field_0x4, 0x4);
PAINTSPLASH_OFFSET(Class_02337A7C, field_0x8, 0x8);
PAINTSPLASH_OFFSET(Class_02337A7C, field_0x24, 0x24);
