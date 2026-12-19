#pragma once
#include "paintsplash.h"

struct Class_02259E40 {
    u8 _pad0x0[0x4];
    be<u32> field_0x4;
    u8 _pad0x8[0x8];
    be<u32> field_0x10;
    u8 _pad0x14[0x8];
    be<u32> field_0x1C;
};

PAINTSPLASH_OFFSET(Class_02259E40, field_0x4, 0x4);
PAINTSPLASH_OFFSET(Class_02259E40, field_0x10, 0x10);
PAINTSPLASH_OFFSET(Class_02259E40, field_0x1C, 0x1C);
