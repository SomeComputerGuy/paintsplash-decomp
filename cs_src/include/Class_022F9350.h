#pragma once
#include "paintsplash.h"

struct Class_022F9350 {
    u8 _pad0x0[0x1C];
    be<u32> field_0x1C;
    be<u32> field_0x20;
    u8 _pad0x24[0x14];
    be<u32> field_0x38;
};

PAINTSPLASH_OFFSET(Class_022F9350, field_0x1C, 0x1C);
PAINTSPLASH_OFFSET(Class_022F9350, field_0x20, 0x20);
PAINTSPLASH_OFFSET(Class_022F9350, field_0x38, 0x38);
