#pragma once
#include "paintsplash.h"

struct Class_02400D10 {
    be<u8> field_0x0;
    u8 _pad0x1[0x3];
    be<f32> field_0x4;
    be<f32> field_0x8;
    be<f32> field_0xC;
};

PAINTSPLASH_OFFSET(Class_02400D10, field_0x0, 0x0);
PAINTSPLASH_OFFSET(Class_02400D10, field_0x4, 0x4);
PAINTSPLASH_OFFSET(Class_02400D10, field_0x8, 0x8);
PAINTSPLASH_OFFSET(Class_02400D10, field_0xC, 0xC);
