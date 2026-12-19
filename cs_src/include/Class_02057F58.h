#pragma once
#include "paintsplash.h"

struct Class_02057F58 {
    u8 _pad0x0[0x50];
    be<u32> field_0x50;
    u8 _pad0x54[0x4];
    be<u32> field_0x58;
    u8 _pad0x5C[0xC0];
    be<u8> field_0x11C;
};

PAINTSPLASH_OFFSET(Class_02057F58, field_0x50, 0x50);
PAINTSPLASH_OFFSET(Class_02057F58, field_0x58, 0x58);
PAINTSPLASH_OFFSET(Class_02057F58, field_0x11C, 0x11C);
