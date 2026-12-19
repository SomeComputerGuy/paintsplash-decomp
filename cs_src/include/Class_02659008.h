#pragma once
#include "paintsplash.h"

struct Class_02659008 {
    u8 _pad0x0[0x18];
    be<u32> field_0x18;
    u8 _pad0x1C[0x2C];
    be<u32> field_0x48;
};

PAINTSPLASH_OFFSET(Class_02659008, field_0x18, 0x18);
PAINTSPLASH_OFFSET(Class_02659008, field_0x48, 0x48);
