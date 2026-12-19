#pragma once
#include "paintsplash.h"

struct Class_022F0174 {
    u8 _pad0x0[0x110];
    be<u32> field_0x110;
    be<u32> field_0x114;
    u8 _pad0x118[0x12C];
    be<u8> field_0x244;
};

PAINTSPLASH_OFFSET(Class_022F0174, field_0x110, 0x110);
PAINTSPLASH_OFFSET(Class_022F0174, field_0x114, 0x114);
PAINTSPLASH_OFFSET(Class_022F0174, field_0x244, 0x244);
