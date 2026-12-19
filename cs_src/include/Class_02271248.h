#pragma once
#include "paintsplash.h"

struct Class_02271248 {
    u8 _pad0x0[0xE8];
    be<u32> field_0xE8;
    u8 _pad0xEC[0x4];
    be<u32> field_0xF0;
};

PAINTSPLASH_OFFSET(Class_02271248, field_0xE8, 0xE8);
PAINTSPLASH_OFFSET(Class_02271248, field_0xF0, 0xF0);
