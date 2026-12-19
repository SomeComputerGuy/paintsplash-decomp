#pragma once
#include "paintsplash.h"

struct Class_025FF124 {
    u8 _pad0x0[0xE8];
    be<u32> field_0xE8;
    u8 _pad0xEC[0x20];
    be<u8> field_0x10C;
    be<u8> field_0x10D;
};

PAINTSPLASH_OFFSET(Class_025FF124, field_0xE8, 0xE8);
PAINTSPLASH_OFFSET(Class_025FF124, field_0x10C, 0x10C);
PAINTSPLASH_OFFSET(Class_025FF124, field_0x10D, 0x10D);
