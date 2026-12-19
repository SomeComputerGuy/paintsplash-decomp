#pragma once
#include "paintsplash.h"

struct Class_022C59F0 {
    u8 _pad0x0[0x9A4];
    be<u32> field_0x9A4;
    u8 _pad0x9A8[0x4];
    be<u32> field_0x9AC;
};

PAINTSPLASH_OFFSET(Class_022C59F0, field_0x9A4, 0x9A4);
PAINTSPLASH_OFFSET(Class_022C59F0, field_0x9AC, 0x9AC);
