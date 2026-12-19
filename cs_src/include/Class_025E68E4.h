#pragma once
#include "paintsplash.h"

struct Class_025E68E4 {
    u8 _pad0x0[0xA0];
    be<u32> mPointer0xA0;
    u8 _pad0xA4[0x197C];
    be<u32> field_0x1A20;
    be<u32> field_0x1A24;
};

PAINTSPLASH_OFFSET(Class_025E68E4, mPointer0xA0, 0xA0);
PAINTSPLASH_OFFSET(Class_025E68E4, field_0x1A20, 0x1A20);
PAINTSPLASH_OFFSET(Class_025E68E4, field_0x1A24, 0x1A24);
