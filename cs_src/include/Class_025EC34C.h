#pragma once
#include "paintsplash.h"

struct Class_025EC34C {
    u8 _pad0x0[0x4];
    be<u32> field_0x4;
    u8 _pad0x8[0x20];
    be<u32> field_0x28;
    be<u32> field_0x2C;
    be<u32> field_0x30;
};

PAINTSPLASH_OFFSET(Class_025EC34C, field_0x4, 0x4);
PAINTSPLASH_OFFSET(Class_025EC34C, field_0x28, 0x28);
PAINTSPLASH_OFFSET(Class_025EC34C, field_0x2C, 0x2C);
PAINTSPLASH_OFFSET(Class_025EC34C, field_0x30, 0x30);
