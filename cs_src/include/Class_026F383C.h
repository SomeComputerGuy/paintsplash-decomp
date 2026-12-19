#pragma once
#include "paintsplash.h"

struct Class_026F383C {
    u8 _pad0x0[0x24];
    be<u8> field_0x24;
    u8 _pad0x25[0x173];
    be<u32> field_0x198;
};

PAINTSPLASH_OFFSET(Class_026F383C, field_0x24, 0x24);
PAINTSPLASH_OFFSET(Class_026F383C, field_0x198, 0x198);
