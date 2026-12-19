#pragma once
#include "paintsplash.h"

struct Class_022F58F8 {
    u8 _pad0x0[0x38];
    be<u32> field_0x38;
    u8 _pad0x3C[0x14];
    be<u32> field_0x50;
};

PAINTSPLASH_OFFSET(Class_022F58F8, field_0x38, 0x38);
PAINTSPLASH_OFFSET(Class_022F58F8, field_0x50, 0x50);
