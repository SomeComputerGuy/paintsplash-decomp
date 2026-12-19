#pragma once
#include "paintsplash.h"

struct Class_022F57DC {
    u8 _pad0x0[0x28];
    be<u32> field_0x28;
    u8 _pad0x2C[0x3C];
    be<f32> field_0x68;
    be<f32> field_0x6C;
    be<u8> field_0x70;
    be<u8> field_0x71;
    be<u8> field_0x72;
};

PAINTSPLASH_OFFSET(Class_022F57DC, field_0x28, 0x28);
PAINTSPLASH_OFFSET(Class_022F57DC, field_0x68, 0x68);
PAINTSPLASH_OFFSET(Class_022F57DC, field_0x6C, 0x6C);
PAINTSPLASH_OFFSET(Class_022F57DC, field_0x70, 0x70);
PAINTSPLASH_OFFSET(Class_022F57DC, field_0x71, 0x71);
PAINTSPLASH_OFFSET(Class_022F57DC, field_0x72, 0x72);
