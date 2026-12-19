#pragma once
#include "paintsplash.h"

struct Class_02437CF0 {
    u8 _pad0x0[0x24];
    be<u32> field_0x24;
    u8 _pad0x28[0x88];
    be<u8> field_0xB0;
    u8 _pad0xB1[0x3];
    be<u32> field_0xB4;
};

PAINTSPLASH_OFFSET(Class_02437CF0, field_0x24, 0x24);
PAINTSPLASH_OFFSET(Class_02437CF0, field_0xB0, 0xB0);
PAINTSPLASH_OFFSET(Class_02437CF0, field_0xB4, 0xB4);
