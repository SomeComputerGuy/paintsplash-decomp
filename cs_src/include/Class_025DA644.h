#pragma once
#include "paintsplash.h"

struct Class_025DA644 {
    u8 _pad0x0[0x14];
    be<u32> field_0x14;
    u8 _pad0x18[0x48];
    be<u32> field_0x60;
};

PAINTSPLASH_OFFSET(Class_025DA644, field_0x14, 0x14);
PAINTSPLASH_OFFSET(Class_025DA644, field_0x60, 0x60);
