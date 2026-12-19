#pragma once
#include "paintsplash.h"

struct Class_026FA7D8 {
    u8 _pad0x0[0x4];
    be<u32> field_0x4;
    u8 _pad0x8[0x3];
    be<u8> field_0xB;
};

PAINTSPLASH_OFFSET(Class_026FA7D8, field_0x4, 0x4);
PAINTSPLASH_OFFSET(Class_026FA7D8, field_0xB, 0xB);
