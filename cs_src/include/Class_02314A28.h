#pragma once
#include "paintsplash.h"

struct Class_02314A28 {
    u8 _pad0x0[0xFE8];
    be<u32> field_0xFE8;
    be<u32> field_0xFEC;
};

PAINTSPLASH_OFFSET(Class_02314A28, field_0xFE8, 0xFE8);
PAINTSPLASH_OFFSET(Class_02314A28, field_0xFEC, 0xFEC);
