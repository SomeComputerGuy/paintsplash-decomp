#pragma once
#include "paintsplash.h"

struct Class_0222AC3C {
    u8 _pad0x0[0x16];
    be<u8> field_0x16;
    u8 _pad0x17[0x1];
    be<u32> field_0x18;
    be<u32> field_0x1C;
};

PAINTSPLASH_OFFSET(Class_0222AC3C, field_0x16, 0x16);
PAINTSPLASH_OFFSET(Class_0222AC3C, field_0x18, 0x18);
PAINTSPLASH_OFFSET(Class_0222AC3C, field_0x1C, 0x1C);
