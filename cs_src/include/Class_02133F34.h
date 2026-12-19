#pragma once
#include "paintsplash.h"

struct Class_02133F34 {
    u8 _pad0x0[0x120];
    be<u32> field_0x120;
    be<u32> field_0x124;
    be<u8> field_0x128;
    u8 _pad0x129[0xAF];
    be<f32> field_0x1D8;
};

PAINTSPLASH_OFFSET(Class_02133F34, field_0x120, 0x120);
PAINTSPLASH_OFFSET(Class_02133F34, field_0x124, 0x124);
PAINTSPLASH_OFFSET(Class_02133F34, field_0x128, 0x128);
PAINTSPLASH_OFFSET(Class_02133F34, field_0x1D8, 0x1D8);
