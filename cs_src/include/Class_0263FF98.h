#pragma once
#include "paintsplash.h"

struct Class_0263FF98 {
    u8 _pad0x0[0x1C];
    be<u32> field_0x1C;
    be<u32> field_0x20;
    u8 _pad0x24[0x10];
    be<u32> field_0x34;
};

PAINTSPLASH_OFFSET(Class_0263FF98, field_0x1C, 0x1C);
PAINTSPLASH_OFFSET(Class_0263FF98, field_0x20, 0x20);
PAINTSPLASH_OFFSET(Class_0263FF98, field_0x34, 0x34);
