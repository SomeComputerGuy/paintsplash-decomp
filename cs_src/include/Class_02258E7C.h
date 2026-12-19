#pragma once
#include "paintsplash.h"

struct Class_02258E7C {
    u8 _pad0x0[0x8];
    be<u8> field_0x8;
    be<u8> field_0x9;
    u8 _pad0xA[0xA];
    be<u32> field_0x14;
};

PAINTSPLASH_OFFSET(Class_02258E7C, field_0x8, 0x8);
PAINTSPLASH_OFFSET(Class_02258E7C, field_0x9, 0x9);
PAINTSPLASH_OFFSET(Class_02258E7C, field_0x14, 0x14);
