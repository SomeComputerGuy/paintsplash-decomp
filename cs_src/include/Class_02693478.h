#pragma once
#include "paintsplash.h"

struct Class_02693478 {
    u8 _pad0x0[0x10];
    be<u32> field_0x10;
    u8 _pad0x14[0x9C];
    be<u32> field_0xB0;
};

PAINTSPLASH_OFFSET(Class_02693478, field_0x10, 0x10);
PAINTSPLASH_OFFSET(Class_02693478, field_0xB0, 0xB0);
