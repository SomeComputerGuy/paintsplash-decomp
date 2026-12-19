#pragma once
#include "paintsplash.h"

struct Class_025FF15C {
    u8 _pad0x0[0x104];
    be<u32> field_0x104;
    u8 _pad0x108[0x4];
    be<u8> field_0x10C;
    be<u8> field_0x10D;
};

PAINTSPLASH_OFFSET(Class_025FF15C, field_0x104, 0x104);
PAINTSPLASH_OFFSET(Class_025FF15C, field_0x10C, 0x10C);
PAINTSPLASH_OFFSET(Class_025FF15C, field_0x10D, 0x10D);
