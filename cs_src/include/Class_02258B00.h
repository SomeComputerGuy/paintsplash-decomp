#pragma once
#include "paintsplash.h"

struct Class_02258B00 {
    be<u32> field_0x0;
    be<u32> field_0x4;
    u8 _pad0x8[0xC];
    be<u32> field_0x14;
    u8 _pad0x18[0x24];
    be<f32> field_0x3C;
};

PAINTSPLASH_OFFSET(Class_02258B00, field_0x0, 0x0);
PAINTSPLASH_OFFSET(Class_02258B00, field_0x4, 0x4);
PAINTSPLASH_OFFSET(Class_02258B00, field_0x14, 0x14);
PAINTSPLASH_OFFSET(Class_02258B00, field_0x3C, 0x3C);
