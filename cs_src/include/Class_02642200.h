#pragma once
#include "paintsplash.h"

struct Class_02642200 {
    u8 _pad0x0[0x4];
    be<u32> field_0x4;
    be<u32> field_0x8;
    u8 _pad0xC[0x4];
    be<u32> field_0x10;
};

PAINTSPLASH_OFFSET(Class_02642200, field_0x4, 0x4);
PAINTSPLASH_OFFSET(Class_02642200, field_0x8, 0x8);
PAINTSPLASH_OFFSET(Class_02642200, field_0x10, 0x10);
