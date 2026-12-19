#pragma once
#include "paintsplash.h"

struct Class_026616E0 {
    u8 _pad0x0[0x8];
    be<u8> field_0x8;
    u8 _pad0x9[0x14F];
    be<u32> field_0x158;
};

PAINTSPLASH_OFFSET(Class_026616E0, field_0x8, 0x8);
PAINTSPLASH_OFFSET(Class_026616E0, field_0x158, 0x158);
