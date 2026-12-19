#pragma once
#include "paintsplash.h"

struct Class_02715670 {
    u8 _pad0x0[0x58];
    be<u8> field_0x58;
    u8 _pad0x59[0x15B];
    be<u32> field_0x1B4;
    u8 _pad0x1B8[0x210];
    be<u32> field_0x3C8;
};

PAINTSPLASH_OFFSET(Class_02715670, field_0x58, 0x58);
PAINTSPLASH_OFFSET(Class_02715670, field_0x1B4, 0x1B4);
PAINTSPLASH_OFFSET(Class_02715670, field_0x3C8, 0x3C8);
