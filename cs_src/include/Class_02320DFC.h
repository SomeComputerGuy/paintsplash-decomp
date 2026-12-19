#pragma once
#include "paintsplash.h"

struct Class_02320DFC {
    u8 _pad0x0[0x510];
    be<u32> field_0x510;
    u8 _pad0x514[0x748];
    be<u32> field_0xC5C;
};

PAINTSPLASH_OFFSET(Class_02320DFC, field_0x510, 0x510);
PAINTSPLASH_OFFSET(Class_02320DFC, field_0xC5C, 0xC5C);
