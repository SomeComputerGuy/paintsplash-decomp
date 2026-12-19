#pragma once
#include "paintsplash.h"

struct Class_022C2274 {
    u8 _pad0x0[0x9A4];
    be<u32> field_0x9A4;
    u8 _pad0x9A8[0x208];
    be<u32> field_0xBB0;
};

PAINTSPLASH_OFFSET(Class_022C2274, field_0x9A4, 0x9A4);
PAINTSPLASH_OFFSET(Class_022C2274, field_0xBB0, 0xBB0);
