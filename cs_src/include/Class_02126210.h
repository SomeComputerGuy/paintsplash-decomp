#pragma once
#include "paintsplash.h"

struct Class_02126210 {
    u8 _pad0x0[0x14];
    be<u32> field_0x14;
    u8 _pad0x18[0xCF1];
    be<u8> field_0xD09;
};

PAINTSPLASH_OFFSET(Class_02126210, field_0x14, 0x14);
PAINTSPLASH_OFFSET(Class_02126210, field_0xD09, 0xD09);
