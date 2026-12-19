#pragma once
#include "paintsplash.h"

struct Class_026AAE8C {
    u8 _pad0x0[0x2];
    be<u16> field_0x2;
    u8 _pad0x4[0x18];
    be<u32> field_0x1C;
};

PAINTSPLASH_OFFSET(Class_026AAE8C, field_0x2, 0x2);
PAINTSPLASH_OFFSET(Class_026AAE8C, field_0x1C, 0x1C);
