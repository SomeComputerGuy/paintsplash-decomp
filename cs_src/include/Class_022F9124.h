#pragma once
#include "paintsplash.h"

struct Class_022F9124 {
    u8 _pad0x0[0x24];
    be<u32> field_0x24;
    be<u32> field_0x28;
    u8 _pad0x2C[0x10];
    be<u32> field_0x3C;
};

PAINTSPLASH_OFFSET(Class_022F9124, field_0x24, 0x24);
PAINTSPLASH_OFFSET(Class_022F9124, field_0x28, 0x28);
PAINTSPLASH_OFFSET(Class_022F9124, field_0x3C, 0x3C);
