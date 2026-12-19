#pragma once
#include "paintsplash.h"

struct Class_0225910C {
    u8 _pad0x0[0x4];
    be<u32> field_0x4;
    be<u32> field_0x8;
    u8 _pad0xC[0x4C];
    be<f32> field_0x58;
};

PAINTSPLASH_OFFSET(Class_0225910C, field_0x4, 0x4);
PAINTSPLASH_OFFSET(Class_0225910C, field_0x8, 0x8);
PAINTSPLASH_OFFSET(Class_0225910C, field_0x58, 0x58);
