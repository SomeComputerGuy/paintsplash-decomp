#pragma once
#include "paintsplash.h"

struct Class_023B3BC4 {
    u8 _pad0x0[0xC];
    be<u32> field_0xC;
    u8 _pad0x10[0x14];
    be<u32> field_0x24;
    be<u32> field_0x28;
    be<u32> field_0x2C;
    be<u32> field_0x30;
    u8 _pad0x34[0x18];
    be<u32> field_0x4C;
};

PAINTSPLASH_OFFSET(Class_023B3BC4, field_0xC, 0xC);
PAINTSPLASH_OFFSET(Class_023B3BC4, field_0x24, 0x24);
PAINTSPLASH_OFFSET(Class_023B3BC4, field_0x28, 0x28);
PAINTSPLASH_OFFSET(Class_023B3BC4, field_0x2C, 0x2C);
PAINTSPLASH_OFFSET(Class_023B3BC4, field_0x30, 0x30);
PAINTSPLASH_OFFSET(Class_023B3BC4, field_0x4C, 0x4C);
