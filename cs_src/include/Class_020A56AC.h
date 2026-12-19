#pragma once
#include "paintsplash.h"

struct Class_020A56AC {
    u8 _pad0x0[0x10];
    be<u32> field_0x10;
    u8 _pad0x14[0x64];
    be<u32> field_0x78;
    u8 _pad0x7C[0xDC];
    be<u32> field_0x158;
};

PAINTSPLASH_OFFSET(Class_020A56AC, field_0x10, 0x10);
PAINTSPLASH_OFFSET(Class_020A56AC, field_0x78, 0x78);
PAINTSPLASH_OFFSET(Class_020A56AC, field_0x158, 0x158);
