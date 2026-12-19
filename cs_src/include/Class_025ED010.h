#pragma once
#include "paintsplash.h"

struct Class_025ED010 {
    u8 _pad0x0[0x10];
    be<u8> field_0x10;
    u8 _pad0x11[0x4AF];
    be<u32> field_0x4C0;
};

PAINTSPLASH_OFFSET(Class_025ED010, field_0x10, 0x10);
PAINTSPLASH_OFFSET(Class_025ED010, field_0x4C0, 0x4C0);
