#pragma once
#include "paintsplash.h"

struct Class_0222A854 {
    u8 _pad0x0[0x8];
    be<u32> field_0x8;
    be<u32> field_0xC;
    u8 _pad0x10[0x8];
    be<u32> field_0x18;
    u8 _pad0x1C[0x10];
    be<u8> field_0x2C;
};

PAINTSPLASH_OFFSET(Class_0222A854, field_0x8, 0x8);
PAINTSPLASH_OFFSET(Class_0222A854, field_0xC, 0xC);
PAINTSPLASH_OFFSET(Class_0222A854, field_0x18, 0x18);
PAINTSPLASH_OFFSET(Class_0222A854, field_0x2C, 0x2C);
