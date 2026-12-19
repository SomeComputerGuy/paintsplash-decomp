#pragma once
#include "paintsplash.h"

struct Class_02403B18 {
    u8 _pad0x0[0x304];
    be<u32> field_0x304;
    be<u32> field_0x308;
    be<u32> field_0x30C;
};

PAINTSPLASH_OFFSET(Class_02403B18, field_0x304, 0x304);
PAINTSPLASH_OFFSET(Class_02403B18, field_0x308, 0x308);
PAINTSPLASH_OFFSET(Class_02403B18, field_0x30C, 0x30C);
