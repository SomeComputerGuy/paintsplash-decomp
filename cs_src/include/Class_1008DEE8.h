#pragma once
#include "paintsplash.h"

struct Class_1008DEE8 {
    u8 _pad0x0[0x8];
    be<u32> field_0x8;
    be<u32> field_0xC;
    u8 _pad0x10[0x4];
    be<u32> field_0x14;
    u8 _pad0x18[0xF0];
    be<u32> field_0x108;
    be<u32> field_0x10C;
    be<u32> field_0x110;
};

PAINTSPLASH_OFFSET(Class_1008DEE8, field_0x8, 0x8);
PAINTSPLASH_OFFSET(Class_1008DEE8, field_0xC, 0xC);
PAINTSPLASH_OFFSET(Class_1008DEE8, field_0x14, 0x14);
PAINTSPLASH_OFFSET(Class_1008DEE8, field_0x108, 0x108);
PAINTSPLASH_OFFSET(Class_1008DEE8, field_0x10C, 0x10C);
PAINTSPLASH_OFFSET(Class_1008DEE8, field_0x110, 0x110);
