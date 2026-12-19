#pragma once
#include "paintsplash.h"

struct Class_02730838 {
    u8 _pad0x0[0x4C];
    be<u32> field_0x4C;
    be<u32> field_0x50;
    u8 _pad0x54[0x4];
    be<u32> field_0x58;
    be<u32> field_0x5C;
    be<u8> field_0x60;
    be<u8> field_0x61;
};

PAINTSPLASH_OFFSET(Class_02730838, field_0x4C, 0x4C);
PAINTSPLASH_OFFSET(Class_02730838, field_0x50, 0x50);
PAINTSPLASH_OFFSET(Class_02730838, field_0x58, 0x58);
PAINTSPLASH_OFFSET(Class_02730838, field_0x5C, 0x5C);
PAINTSPLASH_OFFSET(Class_02730838, field_0x60, 0x60);
PAINTSPLASH_OFFSET(Class_02730838, field_0x61, 0x61);
