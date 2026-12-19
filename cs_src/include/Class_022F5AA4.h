#pragma once
#include "paintsplash.h"

struct Class_022F5AA4 {
    u8 _pad0x0[0x3C];
    be<u8> field_0x3C;
    be<u8> field_0x3D;
    u8 _pad0x3E[0xE];
    be<u8> field_0x4C;
    be<u8> field_0x4D;
};

PAINTSPLASH_OFFSET(Class_022F5AA4, field_0x3C, 0x3C);
PAINTSPLASH_OFFSET(Class_022F5AA4, field_0x3D, 0x3D);
PAINTSPLASH_OFFSET(Class_022F5AA4, field_0x4C, 0x4C);
PAINTSPLASH_OFFSET(Class_022F5AA4, field_0x4D, 0x4D);
