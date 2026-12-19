#pragma once
#include "paintsplash.h"

struct Class_02310DB0 {
    u8 _pad0x0[0xC];
    be<u32> field_0xC;
    be<f32> mAccumulated0x10;
    be<u32> field_0x14;
};

PAINTSPLASH_OFFSET(Class_02310DB0, field_0xC, 0xC);
PAINTSPLASH_OFFSET(Class_02310DB0, mAccumulated0x10, 0x10);
PAINTSPLASH_OFFSET(Class_02310DB0, field_0x14, 0x14);
