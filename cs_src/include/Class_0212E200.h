#pragma once
#include "paintsplash.h"

struct Class_0212E200 {
    u8 _pad0x0[0x9];
    be<u8> field_0x9;
    u8 _pad0xA[0x8];
    be<u8> field_0x12;
    u8 _pad0x13[0x6D];
    be<u32> field_0x80;
    be<u32> field_0x84;
    u8 _pad0x88[0x10];
    be<u32> field_0x98;
};

PAINTSPLASH_OFFSET(Class_0212E200, field_0x9, 0x9);
PAINTSPLASH_OFFSET(Class_0212E200, field_0x12, 0x12);
PAINTSPLASH_OFFSET(Class_0212E200, field_0x80, 0x80);
PAINTSPLASH_OFFSET(Class_0212E200, field_0x84, 0x84);
PAINTSPLASH_OFFSET(Class_0212E200, field_0x98, 0x98);
