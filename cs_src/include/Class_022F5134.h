#pragma once
#include "paintsplash.h"

struct Class_022F5134 {
    u8 _pad0x0[0x38];
    be<u32> field_0x38;
    be<u8> field_0x3C;
    be<u8> field_0x3D;
    u8 _pad0x3E[0x12];
    be<u32> field_0x50;
};

PAINTSPLASH_OFFSET(Class_022F5134, field_0x38, 0x38);
PAINTSPLASH_OFFSET(Class_022F5134, field_0x3C, 0x3C);
PAINTSPLASH_OFFSET(Class_022F5134, field_0x3D, 0x3D);
PAINTSPLASH_OFFSET(Class_022F5134, field_0x50, 0x50);
