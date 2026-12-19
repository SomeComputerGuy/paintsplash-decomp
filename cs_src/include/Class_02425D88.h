#pragma once
#include "paintsplash.h"

struct Class_02425D88 {
    u8 _pad0x0[0x2C];
    be<f32> field_0x2C;
    u8 _pad0x30[0x74];
    be<f32> field_0xA4;
    u8 _pad0xA8[0x5C];
    be<u32> mFlags0x104;
};

PAINTSPLASH_OFFSET(Class_02425D88, field_0x2C, 0x2C);
PAINTSPLASH_OFFSET(Class_02425D88, field_0xA4, 0xA4);
PAINTSPLASH_OFFSET(Class_02425D88, mFlags0x104, 0x104);
