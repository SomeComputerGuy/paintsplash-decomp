#pragma once
#include "paintsplash.h"

struct Class_020F96F4 {
    u8 _pad0x0[0x10];
    be<u32> field_0x10;
    be<u32> field_0x14;
    be<u32> field_0x18;
};

PAINTSPLASH_OFFSET(Class_020F96F4, field_0x10, 0x10);
PAINTSPLASH_OFFSET(Class_020F96F4, field_0x14, 0x14);
PAINTSPLASH_OFFSET(Class_020F96F4, field_0x18, 0x18);
