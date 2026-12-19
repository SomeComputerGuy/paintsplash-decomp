#pragma once
#include "paintsplash.h"

struct Class_022F1900 {
    u8 _pad0x0[0x114];
    be<u32> field_0x114;
    be<u32> field_0x118;
    be<u32> field_0x11C;
    be<u32> field_0x120;
    u8 _pad0x124[0x11C];
    be<f32> field_0x240;
    be<u8> field_0x244;
};

PAINTSPLASH_OFFSET(Class_022F1900, field_0x114, 0x114);
PAINTSPLASH_OFFSET(Class_022F1900, field_0x118, 0x118);
PAINTSPLASH_OFFSET(Class_022F1900, field_0x11C, 0x11C);
PAINTSPLASH_OFFSET(Class_022F1900, field_0x120, 0x120);
PAINTSPLASH_OFFSET(Class_022F1900, field_0x240, 0x240);
PAINTSPLASH_OFFSET(Class_022F1900, field_0x244, 0x244);
