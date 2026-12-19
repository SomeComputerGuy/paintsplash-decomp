#pragma once
#include "paintsplash.h"

struct Class_02437DFC {
    u8 _pad0x0[0xA8];
    be<u32> field_0xA8;
    be<u32> field_0xAC;
    be<u8> field_0xB0;
    u8 _pad0xB1[0x3];
    be<u32> field_0xB4;
};

PAINTSPLASH_OFFSET(Class_02437DFC, field_0xA8, 0xA8);
PAINTSPLASH_OFFSET(Class_02437DFC, field_0xAC, 0xAC);
PAINTSPLASH_OFFSET(Class_02437DFC, field_0xB0, 0xB0);
PAINTSPLASH_OFFSET(Class_02437DFC, field_0xB4, 0xB4);
