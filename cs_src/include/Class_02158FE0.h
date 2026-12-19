#pragma once
#include "paintsplash.h"

struct Class_02158FE0 {
    u8 _pad0x0[0x4];
    be<u32> field_0x4;
    u8 _pad0x8[0x1];
    be<u8> field_0x9;
    be<u8> field_0xA;
    u8 _pad0xB[0xD];
    be<u32> field_0x18;
};

PAINTSPLASH_OFFSET(Class_02158FE0, field_0x4, 0x4);
PAINTSPLASH_OFFSET(Class_02158FE0, field_0x9, 0x9);
PAINTSPLASH_OFFSET(Class_02158FE0, field_0xA, 0xA);
PAINTSPLASH_OFFSET(Class_02158FE0, field_0x18, 0x18);
