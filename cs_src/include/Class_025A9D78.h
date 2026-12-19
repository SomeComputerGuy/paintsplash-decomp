#pragma once
#include "paintsplash.h"

struct Class_025A9D78 {
    u8 _pad0x0[0xA8];
    be<f32> field_0xA8;
    u8 _pad0xAC[0x8];
    be<u32> field_0xB4;
    u8 _pad0xB8[0x10];
    be<f32> field_0xC8;
};

PAINTSPLASH_OFFSET(Class_025A9D78, field_0xA8, 0xA8);
PAINTSPLASH_OFFSET(Class_025A9D78, field_0xB4, 0xB4);
PAINTSPLASH_OFFSET(Class_025A9D78, field_0xC8, 0xC8);
