#pragma once
#include "paintsplash.h"

struct Class_02402410 {
    u8 _pad0x0[0x10];
    be<u32> field_0x10;
    u8 _pad0x14[0x4];
    be<u32> field_0x18;
    be<u32> field_0x1C;
    be<u32> field_0x20;
};

PAINTSPLASH_OFFSET(Class_02402410, field_0x10, 0x10);
PAINTSPLASH_OFFSET(Class_02402410, field_0x18, 0x18);
PAINTSPLASH_OFFSET(Class_02402410, field_0x1C, 0x1C);
PAINTSPLASH_OFFSET(Class_02402410, field_0x20, 0x20);
