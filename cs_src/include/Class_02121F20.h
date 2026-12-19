#pragma once
#include "paintsplash.h"

struct Class_02121F20 {
    u8 _pad0x0[0x9];
    be<u8> field_0x9;
    u8 _pad0xA[0x32];
    be<u32> field_0x3C;
};

PAINTSPLASH_OFFSET(Class_02121F20, field_0x9, 0x9);
PAINTSPLASH_OFFSET(Class_02121F20, field_0x3C, 0x3C);
