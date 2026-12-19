#pragma once
#include "paintsplash.h"

struct Class_02658D40 {
    u8 _pad0x0[0x4];
    be<u32> field_0x4;
    be<u32> field_0x8;
    u8 _pad0xC[0x2C];
    be<u32> field_0x38;
};

PAINTSPLASH_OFFSET(Class_02658D40, field_0x4, 0x4);
PAINTSPLASH_OFFSET(Class_02658D40, field_0x8, 0x8);
PAINTSPLASH_OFFSET(Class_02658D40, field_0x38, 0x38);
