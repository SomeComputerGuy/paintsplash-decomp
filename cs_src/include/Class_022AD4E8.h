#pragma once
#include "paintsplash.h"

struct Class_022AD4E8 {
    u8 _pad0x0[0x10];
    be<f32> field_0x10;
    u8 _pad0x14[0x2C];
    be<u32> field_0x40;
};

PAINTSPLASH_OFFSET(Class_022AD4E8, field_0x10, 0x10);
PAINTSPLASH_OFFSET(Class_022AD4E8, field_0x40, 0x40);
