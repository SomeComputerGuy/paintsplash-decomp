#pragma once
#include "paintsplash.h"

struct Class_025C8D0C {
    u8 _pad0x0[0x4];
    be<u8> field_0x4;
    u8 _pad0x5[0x3];
    be<u32> field_0x8;
    u8 _pad0xC[0x14];
    be<u32> field_0x20;
};

PAINTSPLASH_OFFSET(Class_025C8D0C, field_0x4, 0x4);
PAINTSPLASH_OFFSET(Class_025C8D0C, field_0x8, 0x8);
PAINTSPLASH_OFFSET(Class_025C8D0C, field_0x20, 0x20);
