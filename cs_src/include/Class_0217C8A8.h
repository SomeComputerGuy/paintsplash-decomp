#pragma once
#include "paintsplash.h"

struct Class_0217C8A8 {
    u8 _pad0x0[0x1];
    be<u8> field_0x1;
    be<u8> field_0x2;
    u8 _pad0x3[0x1];
    be<u32> field_0x4;
    u8 _pad0x8[0xC];
    be<u32> field_0x14;
};

PAINTSPLASH_OFFSET(Class_0217C8A8, field_0x1, 0x1);
PAINTSPLASH_OFFSET(Class_0217C8A8, field_0x2, 0x2);
PAINTSPLASH_OFFSET(Class_0217C8A8, field_0x4, 0x4);
PAINTSPLASH_OFFSET(Class_0217C8A8, field_0x14, 0x14);
