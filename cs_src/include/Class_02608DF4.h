#pragma once
#include "paintsplash.h"

struct Class_02608DF4 {
    u8 _pad0x0[0x4];
    be<u32> field_0x4;
    u8 _pad0x8[0x8];
    be<u32> field_0x10;
    be<u32> field_0x14;
    u8 _pad0x18[0x4];
    be<u8> field_0x1C;
};

PAINTSPLASH_OFFSET(Class_02608DF4, field_0x4, 0x4);
PAINTSPLASH_OFFSET(Class_02608DF4, field_0x10, 0x10);
PAINTSPLASH_OFFSET(Class_02608DF4, field_0x14, 0x14);
PAINTSPLASH_OFFSET(Class_02608DF4, field_0x1C, 0x1C);
