#pragma once
#include "paintsplash.h"

struct Class_02232000 {
    u8 _pad0x0[0x4];
    be<u32> field_0x4;
    be<u32> field_0x8;
    be<u32> field_0xC;
    be<u32> field_0x10;
    u8 _pad0x14[0x44];
    be<u32> field_0x58;
    be<u32> field_0x5C;
};

PAINTSPLASH_OFFSET(Class_02232000, field_0x4, 0x4);
PAINTSPLASH_OFFSET(Class_02232000, field_0x8, 0x8);
PAINTSPLASH_OFFSET(Class_02232000, field_0xC, 0xC);
PAINTSPLASH_OFFSET(Class_02232000, field_0x10, 0x10);
PAINTSPLASH_OFFSET(Class_02232000, field_0x58, 0x58);
PAINTSPLASH_OFFSET(Class_02232000, field_0x5C, 0x5C);
