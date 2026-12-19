#pragma once
#include "paintsplash.h"

struct Class_025A0920 {
    u8 _pad0x0[0x18];
    be<u32> field_0x18;
    u8 _pad0x1C[0x8];
    be<u32> field_0x24;
};

PAINTSPLASH_OFFSET(Class_025A0920, field_0x18, 0x18);
PAINTSPLASH_OFFSET(Class_025A0920, field_0x24, 0x24);
