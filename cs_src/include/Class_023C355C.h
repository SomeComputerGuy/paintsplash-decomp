#pragma once
#include "paintsplash.h"

struct Class_023C355C {
    u8 _pad0x0[0x10];
    be<f32> field_0x10;
    u8 _pad0x14[0x38];
    be<u32> field_0x4C;
};

PAINTSPLASH_OFFSET(Class_023C355C, field_0x10, 0x10);
PAINTSPLASH_OFFSET(Class_023C355C, field_0x4C, 0x4C);
