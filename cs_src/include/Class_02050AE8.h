#pragma once
#include "paintsplash.h"

struct Class_02050AE8 {
    u8 _pad0x0[0x2C];
    be<u32> field_0x2C;
    be<u32> field_0x30;
    u8 _pad0x34[0x4];
    be<u32> field_0x38;
};

PAINTSPLASH_OFFSET(Class_02050AE8, field_0x2C, 0x2C);
PAINTSPLASH_OFFSET(Class_02050AE8, field_0x30, 0x30);
PAINTSPLASH_OFFSET(Class_02050AE8, field_0x38, 0x38);
