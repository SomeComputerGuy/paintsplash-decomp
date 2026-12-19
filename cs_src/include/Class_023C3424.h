#pragma once
#include "paintsplash.h"

struct Class_023C3424 {
    u8 _pad0x0[0xC];
    be<f32> field_0xC;
    u8 _pad0x10[0x3C];
    be<u32> field_0x4C;
};

PAINTSPLASH_OFFSET(Class_023C3424, field_0xC, 0xC);
PAINTSPLASH_OFFSET(Class_023C3424, field_0x4C, 0x4C);
