#pragma once
#include "paintsplash.h"

struct Class_02737F60 {
    u8 _pad0x0[0x3C];
    be<u32> field_0x3C;
    be<u32> field_0x40;
    be<u32> field_0x44;
    u8 _pad0x48[0x10];
    be<u32> field_0x58;
};

PAINTSPLASH_OFFSET(Class_02737F60, field_0x3C, 0x3C);
PAINTSPLASH_OFFSET(Class_02737F60, field_0x40, 0x40);
PAINTSPLASH_OFFSET(Class_02737F60, field_0x44, 0x44);
PAINTSPLASH_OFFSET(Class_02737F60, field_0x58, 0x58);
