#pragma once
#include "paintsplash.h"

struct Class_02301D60 {
    u8 _pad0x0[0x28];
    be<u32> mTarget0x28;
    be<f32> field_0x2C;
};

PAINTSPLASH_OFFSET(Class_02301D60, mTarget0x28, 0x28);
PAINTSPLASH_OFFSET(Class_02301D60, field_0x2C, 0x2C);
