#pragma once
#include "paintsplash.h"

struct Class_02314A98 {
    u8 _pad0x0[0x4EC];
    be<u32> field_0x4EC;
    u8 _pad0x4F0[0xAF8];
    be<u32> field_0xFE8;
    be<u32> field_0xFEC;
};

PAINTSPLASH_OFFSET(Class_02314A98, field_0x4EC, 0x4EC);
PAINTSPLASH_OFFSET(Class_02314A98, field_0xFE8, 0xFE8);
PAINTSPLASH_OFFSET(Class_02314A98, field_0xFEC, 0xFEC);
