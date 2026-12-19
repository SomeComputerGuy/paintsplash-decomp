#pragma once
#include "paintsplash.h"

struct Class_0235ADA8 {
    u8 _pad0x0[0x5C];
    be<u32> field_0x5C;
    u8 _pad0x60[0xA0];
    be<u8> field_0x100;
    u8 _pad0x101[0x3];
    be<u32> field_0x104;
};

PAINTSPLASH_OFFSET(Class_0235ADA8, field_0x5C, 0x5C);
PAINTSPLASH_OFFSET(Class_0235ADA8, field_0x100, 0x100);
PAINTSPLASH_OFFSET(Class_0235ADA8, field_0x104, 0x104);
