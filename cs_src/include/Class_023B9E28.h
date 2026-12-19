#pragma once
#include "paintsplash.h"

struct Class_023B9E28 {
    u8 _pad0x0[0x6C];
    be<u32> field_0x6C;
    u8 _pad0x70[0x3B];
    be<u8> field_0xAB;
};

PAINTSPLASH_OFFSET(Class_023B9E28, field_0x6C, 0x6C);
PAINTSPLASH_OFFSET(Class_023B9E28, field_0xAB, 0xAB);
