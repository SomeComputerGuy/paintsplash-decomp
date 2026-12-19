#pragma once
#include "paintsplash.h"

struct Class_023088F0 {
    u8 _pad0x0[0xC];
    be<u32> field_0xC;
    u8 _pad0x10[0x8];
    be<f32> field_0x18;
    u8 _pad0x1C[0xC];
    be<u32> field_0x28;
};

PAINTSPLASH_OFFSET(Class_023088F0, field_0xC, 0xC);
PAINTSPLASH_OFFSET(Class_023088F0, field_0x18, 0x18);
PAINTSPLASH_OFFSET(Class_023088F0, field_0x28, 0x28);
