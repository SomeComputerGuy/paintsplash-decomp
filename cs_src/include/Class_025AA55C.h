#pragma once
#include "paintsplash.h"

struct Class_025AA55C {
    u8 _pad0x0[0xB4];
    be<u32> field_0xB4;
    u8 _pad0xB8[0x18];
    be<u8> field_0xD0;
    be<u8> field_0xD1;
};

PAINTSPLASH_OFFSET(Class_025AA55C, field_0xB4, 0xB4);
PAINTSPLASH_OFFSET(Class_025AA55C, field_0xD0, 0xD0);
PAINTSPLASH_OFFSET(Class_025AA55C, field_0xD1, 0xD1);
