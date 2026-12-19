#pragma once
#include "paintsplash.h"

struct Class_02380B00 {
    u8 _pad0x0[0x44];
    be<u8> field_0x44;
    u8 _pad0x45[0xB];
    be<u32> field_0x50;
};

PAINTSPLASH_OFFSET(Class_02380B00, field_0x44, 0x44);
PAINTSPLASH_OFFSET(Class_02380B00, field_0x50, 0x50);
