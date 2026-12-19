#pragma once
#include "paintsplash.h"

struct Class_02441784 {
    u8 _pad0x0[0x38];
    be<u32> field_0x38;
    u8 _pad0x3C[0x4];
    be<u32> field_0x40;
};

PAINTSPLASH_OFFSET(Class_02441784, field_0x38, 0x38);
PAINTSPLASH_OFFSET(Class_02441784, field_0x40, 0x40);
