#pragma once
#include "paintsplash.h"

struct Class_022DE7B0 {
    u8 _pad0x0[0x99C];
    be<u32> field_0x99C;
    be<u32> field_0x9A0;
    be<u32> field_0x9A4;
};

PAINTSPLASH_OFFSET(Class_022DE7B0, field_0x99C, 0x99C);
PAINTSPLASH_OFFSET(Class_022DE7B0, field_0x9A0, 0x9A0);
PAINTSPLASH_OFFSET(Class_022DE7B0, field_0x9A4, 0x9A4);
