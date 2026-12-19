#pragma once
#include "paintsplash.h"

struct Class_023BCFE0 {
    u8 _pad0x0[0x8];
    be<u32> field_0x8;
    u8 _pad0xC[0x1C];
    be<u32> field_0x28;
    be<u32> field_0x2C;
};

PAINTSPLASH_OFFSET(Class_023BCFE0, field_0x8, 0x8);
PAINTSPLASH_OFFSET(Class_023BCFE0, field_0x28, 0x28);
PAINTSPLASH_OFFSET(Class_023BCFE0, field_0x2C, 0x2C);
