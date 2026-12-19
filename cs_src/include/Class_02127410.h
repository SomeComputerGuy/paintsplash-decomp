#pragma once
#include "paintsplash.h"

struct Class_02127410 {
    u8 _pad0x0[0x118];
    be<u32> field_0x118;
    be<u32> field_0x11C;
    u8 _pad0x120[0x8];
    be<u32> field_0x128;
    be<u32> field_0x12C;
};

PAINTSPLASH_OFFSET(Class_02127410, field_0x118, 0x118);
PAINTSPLASH_OFFSET(Class_02127410, field_0x11C, 0x11C);
PAINTSPLASH_OFFSET(Class_02127410, field_0x128, 0x128);
PAINTSPLASH_OFFSET(Class_02127410, field_0x12C, 0x12C);
