#pragma once
#include "paintsplash.h"

struct Class_022F90EC {
    u8 _pad0x0[0x20];
    be<u32> field_0x20;
    u8 _pad0x24[0x4];
    be<u32> field_0x28;
    u8 _pad0x2C[0x10];
    be<u32> field_0x3C;
};

PAINTSPLASH_OFFSET(Class_022F90EC, field_0x20, 0x20);
PAINTSPLASH_OFFSET(Class_022F90EC, field_0x28, 0x28);
PAINTSPLASH_OFFSET(Class_022F90EC, field_0x3C, 0x3C);
