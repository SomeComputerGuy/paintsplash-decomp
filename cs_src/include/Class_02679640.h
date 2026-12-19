#pragma once
#include "paintsplash.h"

struct Class_02679640 {
    u8 _pad0x0[0x20];
    be<u8> field_0x20;
    u8 _pad0x21[0x3];
    be<u32> field_0x24;
    be<u32> field_0x28;
};

PAINTSPLASH_OFFSET(Class_02679640, field_0x20, 0x20);
PAINTSPLASH_OFFSET(Class_02679640, field_0x24, 0x24);
PAINTSPLASH_OFFSET(Class_02679640, field_0x28, 0x28);
