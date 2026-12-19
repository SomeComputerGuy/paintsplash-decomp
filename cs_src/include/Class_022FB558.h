#pragma once
#include "paintsplash.h"

struct Class_022FB558 {
    u8 _pad0x0[0x68];
    be<f32> field_0x68;
    u8 _pad0x6C[0x20];
    be<u32> field_0x8C;
};

PAINTSPLASH_OFFSET(Class_022FB558, field_0x68, 0x68);
PAINTSPLASH_OFFSET(Class_022FB558, field_0x8C, 0x8C);
