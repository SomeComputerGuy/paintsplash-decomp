#pragma once
#include "paintsplash.h"

struct Class_02166784 {
    u8 _pad0x0[0x14];
    be<u32> field_0x14;
    u8 _pad0x18[0x58B8];
    be<u32> field_0x58D0;
};

PAINTSPLASH_OFFSET(Class_02166784, field_0x14, 0x14);
PAINTSPLASH_OFFSET(Class_02166784, field_0x58D0, 0x58D0);
