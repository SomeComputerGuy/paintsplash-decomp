#pragma once
#include "paintsplash.h"

struct Class_02704BFC {
    u8 _pad0x0[0x78];
    be<u32> field_0x78;
    be<u32> field_0x7C;
    be<u32> field_0x80;
    be<u32> field_0x84;
};

PAINTSPLASH_OFFSET(Class_02704BFC, field_0x78, 0x78);
PAINTSPLASH_OFFSET(Class_02704BFC, field_0x7C, 0x7C);
PAINTSPLASH_OFFSET(Class_02704BFC, field_0x80, 0x80);
PAINTSPLASH_OFFSET(Class_02704BFC, field_0x84, 0x84);
