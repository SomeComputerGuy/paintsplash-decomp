#pragma once
#include "paintsplash.h"

struct Class_02158E50 {
    u8 _pad0x0[0x14];
    be<u32> field_0x14;
    u8 _pad0x18[0x4];
    be<u32> field_0x1C;
};

PAINTSPLASH_OFFSET(Class_02158E50, field_0x14, 0x14);
PAINTSPLASH_OFFSET(Class_02158E50, field_0x1C, 0x1C);
