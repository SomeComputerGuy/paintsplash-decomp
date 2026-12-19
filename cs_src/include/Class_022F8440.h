#pragma once
#include "paintsplash.h"

struct Class_022F8440 {
    u8 _pad0x0[0x20];
    be<u32> field_0x20;
    be<u32> field_0x24;
    u8 _pad0x28[0x14];
    be<u32> field_0x3C;
    be<u32> field_0x40;
    be<u32> field_0x44;
};

PAINTSPLASH_OFFSET(Class_022F8440, field_0x20, 0x20);
PAINTSPLASH_OFFSET(Class_022F8440, field_0x24, 0x24);
PAINTSPLASH_OFFSET(Class_022F8440, field_0x3C, 0x3C);
PAINTSPLASH_OFFSET(Class_022F8440, field_0x40, 0x40);
PAINTSPLASH_OFFSET(Class_022F8440, field_0x44, 0x44);
