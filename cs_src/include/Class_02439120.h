#pragma once
#include "paintsplash.h"

struct Class_02439120 {
    u8 _pad0x0[0x27C];
    be<u32> field_0x27C;
    u8 _pad0x280[0x38];
    be<u32> field_0x2B8;
};

PAINTSPLASH_OFFSET(Class_02439120, field_0x27C, 0x27C);
PAINTSPLASH_OFFSET(Class_02439120, field_0x2B8, 0x2B8);
