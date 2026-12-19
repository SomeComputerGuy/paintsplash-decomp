#pragma once
#include "paintsplash.h"

struct Class_022F83D4 {
    u8 _pad0x0[0x24];
    be<u32> field_0x24;
    u8 _pad0x28[0x14];
    be<u32> field_0x3C;
};

PAINTSPLASH_OFFSET(Class_022F83D4, field_0x24, 0x24);
PAINTSPLASH_OFFSET(Class_022F83D4, field_0x3C, 0x3C);
