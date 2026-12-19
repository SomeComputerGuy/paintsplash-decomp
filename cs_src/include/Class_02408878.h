#pragma once
#include "paintsplash.h"

struct Class_02408878 {
    u8 _pad0x0[0x8];
    be<u32> field_0x8;
    u8 _pad0xC[0x10];
    be<u32> field_0x1C;
};

PAINTSPLASH_OFFSET(Class_02408878, field_0x8, 0x8);
PAINTSPLASH_OFFSET(Class_02408878, field_0x1C, 0x1C);
