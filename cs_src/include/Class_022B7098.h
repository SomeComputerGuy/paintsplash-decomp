#pragma once
#include "paintsplash.h"

struct Class_022B7098 {
    u8 _pad0x0[0x10];
    be<u32> field_0x10;
    u8 _pad0x14[0x1C];
    be<u32> field_0x30;
};

PAINTSPLASH_OFFSET(Class_022B7098, field_0x10, 0x10);
PAINTSPLASH_OFFSET(Class_022B7098, field_0x30, 0x30);
