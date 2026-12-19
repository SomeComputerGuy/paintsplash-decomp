#pragma once
#include "paintsplash.h"

struct Class_02670DD4 {
    u8 _pad0x0[0x8];
    be<u8> field_0x8;
    u8 _pad0x9[0x157];
    be<u32> field_0x160;
};

PAINTSPLASH_OFFSET(Class_02670DD4, field_0x8, 0x8);
PAINTSPLASH_OFFSET(Class_02670DD4, field_0x160, 0x160);
