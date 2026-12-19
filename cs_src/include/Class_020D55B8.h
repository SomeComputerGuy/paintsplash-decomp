#pragma once
#include "paintsplash.h"

struct Class_020D55B8 {
    u8 _pad0x0[0x20];
    be<u32> field_0x20;
    be<u32> field_0x24;
    be<u32> field_0x28;
};

PAINTSPLASH_OFFSET(Class_020D55B8, field_0x20, 0x20);
PAINTSPLASH_OFFSET(Class_020D55B8, field_0x24, 0x24);
PAINTSPLASH_OFFSET(Class_020D55B8, field_0x28, 0x28);
