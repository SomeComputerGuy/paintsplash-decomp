#pragma once
#include "paintsplash.h"

struct Class_021EB8E0 {
    u8 _pad0x0[0x18];
    be<u32> field_0x18;
    u8 _pad0x1C[0x4];
    be<u32> field_0x20;
};

PAINTSPLASH_OFFSET(Class_021EB8E0, field_0x18, 0x18);
PAINTSPLASH_OFFSET(Class_021EB8E0, field_0x20, 0x20);
