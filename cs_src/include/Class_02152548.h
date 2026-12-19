#pragma once
#include "paintsplash.h"

struct Class_02152548 {
    u8 _pad0x0[0x4];
    be<u32> field_0x4;
    u8 _pad0x8[0x1D8];
    be<u32> field_0x1E0;
};

PAINTSPLASH_OFFSET(Class_02152548, field_0x4, 0x4);
PAINTSPLASH_OFFSET(Class_02152548, field_0x1E0, 0x1E0);
