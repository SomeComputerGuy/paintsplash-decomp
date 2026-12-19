#pragma once
#include "paintsplash.h"

struct Class_02612AC4 {
    u8 _pad0x0[0x38];
    be<u32> field_0x38;
    u8 _pad0x3C[0x14];
    be<u32> field_0x50;
    be<u32> field_0x54;
    u8 _pad0x58[0xC0];
    be<u32> field_0x118;
    u8 _pad0x11C[0x94];
    be<u32> field_0x1B0;
};

PAINTSPLASH_OFFSET(Class_02612AC4, field_0x38, 0x38);
PAINTSPLASH_OFFSET(Class_02612AC4, field_0x50, 0x50);
PAINTSPLASH_OFFSET(Class_02612AC4, field_0x54, 0x54);
PAINTSPLASH_OFFSET(Class_02612AC4, field_0x118, 0x118);
PAINTSPLASH_OFFSET(Class_02612AC4, field_0x1B0, 0x1B0);
