#pragma once
#include "paintsplash.h"

struct Class_025A7F3C {
    u8 _pad0x0[0x38];
    be<u32> field_0x38;
    be<u32> field_0x3C;
    u8 _pad0x40[0x8];
    be<u32> field_0x48;
    u8 _pad0x4C[0xD0];
    be<u32> field_0x11C;
    be<u32> field_0x120;
};

PAINTSPLASH_OFFSET(Class_025A7F3C, field_0x38, 0x38);
PAINTSPLASH_OFFSET(Class_025A7F3C, field_0x3C, 0x3C);
PAINTSPLASH_OFFSET(Class_025A7F3C, field_0x48, 0x48);
PAINTSPLASH_OFFSET(Class_025A7F3C, field_0x11C, 0x11C);
PAINTSPLASH_OFFSET(Class_025A7F3C, field_0x120, 0x120);
