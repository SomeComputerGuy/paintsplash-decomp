#pragma once
#include "paintsplash.h"

struct Class_02175E0C {
    u8 _pad0x0[0x10];
    be<u32> field_0x10;
    be<u32> field_0x14;
    u8 _pad0x18[0x4];
    be<u32> field_0x1C;
    be<u32> field_0x20;
    be<u32> field_0x24;
};

PAINTSPLASH_OFFSET(Class_02175E0C, field_0x10, 0x10);
PAINTSPLASH_OFFSET(Class_02175E0C, field_0x14, 0x14);
PAINTSPLASH_OFFSET(Class_02175E0C, field_0x1C, 0x1C);
PAINTSPLASH_OFFSET(Class_02175E0C, field_0x20, 0x20);
PAINTSPLASH_OFFSET(Class_02175E0C, field_0x24, 0x24);
