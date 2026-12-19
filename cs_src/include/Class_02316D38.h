#pragma once
#include "paintsplash.h"

struct Class_02316D38 {
    u8 _pad0x0[0xFF0];
    be<u32> field_0xFF0;
    be<u32> field_0xFF4;
    be<u32> field_0xFF8;
};

PAINTSPLASH_OFFSET(Class_02316D38, field_0xFF0, 0xFF0);
PAINTSPLASH_OFFSET(Class_02316D38, field_0xFF4, 0xFF4);
PAINTSPLASH_OFFSET(Class_02316D38, field_0xFF8, 0xFF8);
