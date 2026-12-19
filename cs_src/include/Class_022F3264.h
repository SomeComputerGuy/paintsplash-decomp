#pragma once
#include "paintsplash.h"

struct Class_022F3264 {
    be<u32> mMode0x00;
    u8 _pad0x4[0x1C];
    be<u32> field_0x20;
    be<f32> mTimer0x24;
};

PAINTSPLASH_OFFSET(Class_022F3264, mMode0x00, 0x0);
PAINTSPLASH_OFFSET(Class_022F3264, field_0x20, 0x20);
PAINTSPLASH_OFFSET(Class_022F3264, mTimer0x24, 0x24);
