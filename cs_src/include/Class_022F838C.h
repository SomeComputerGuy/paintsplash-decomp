#pragma once
#include "paintsplash.h"

struct Class_022F838C {
    u8 _pad0x0[0x20];
    be<u32> field_0x20;
    u8 _pad0x24[0x18];
    be<u32> field_0x3C;
};

PAINTSPLASH_OFFSET(Class_022F838C, field_0x20, 0x20);
PAINTSPLASH_OFFSET(Class_022F838C, field_0x3C, 0x3C);
