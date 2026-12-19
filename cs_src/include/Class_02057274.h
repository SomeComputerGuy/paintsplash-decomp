#pragma once
#include "paintsplash.h"

struct Class_02057274 {
    u8 _pad0x0[0x90];
    be<u32> field_0x90;
    u8 _pad0x94[0x38];
    be<u32> field_0xCC;
};

PAINTSPLASH_OFFSET(Class_02057274, field_0x90, 0x90);
PAINTSPLASH_OFFSET(Class_02057274, field_0xCC, 0xCC);
