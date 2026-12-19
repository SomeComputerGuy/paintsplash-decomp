#pragma once
#include "paintsplash.h"

struct Class_02415170 {
    u8 _pad0x0[0x4];
    be<u32> field_0x4;
    u8 _pad0x8[0x14];
    be<u32> field_0x1C;
    be<u32> field_0x20;
    be<u32> field_0x24;
};

PAINTSPLASH_OFFSET(Class_02415170, field_0x4, 0x4);
PAINTSPLASH_OFFSET(Class_02415170, field_0x1C, 0x1C);
PAINTSPLASH_OFFSET(Class_02415170, field_0x20, 0x20);
PAINTSPLASH_OFFSET(Class_02415170, field_0x24, 0x24);
