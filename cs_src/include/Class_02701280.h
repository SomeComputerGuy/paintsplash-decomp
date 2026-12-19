#pragma once
#include "paintsplash.h"

struct Class_02701280 {
    be<u32> field_0x0;
    be<u32> field_0x4;
    be<u32> field_0x8;
    u8 _pad0xC[0xC];
    be<u8> field_0x18;
    u8 _pad0x19[0x3];
    be<u32> field_0x1C;
};

PAINTSPLASH_OFFSET(Class_02701280, field_0x0, 0x0);
PAINTSPLASH_OFFSET(Class_02701280, field_0x4, 0x4);
PAINTSPLASH_OFFSET(Class_02701280, field_0x8, 0x8);
PAINTSPLASH_OFFSET(Class_02701280, field_0x18, 0x18);
PAINTSPLASH_OFFSET(Class_02701280, field_0x1C, 0x1C);
