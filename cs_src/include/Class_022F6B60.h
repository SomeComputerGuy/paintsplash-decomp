#pragma once
#include "paintsplash.h"

struct Class_022F6B60 {
    be<u8> field_0x0;
    u8 _pad0x1[0x3F];
    be<u32> field_0x40;
};

PAINTSPLASH_OFFSET(Class_022F6B60, field_0x0, 0x0);
PAINTSPLASH_OFFSET(Class_022F6B60, field_0x40, 0x40);
