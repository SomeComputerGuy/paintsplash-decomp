#pragma once
#include "paintsplash.h"

struct Class_020AC158 {
    u8 _pad0x0[0x8];
    be<u32> field_0x8;
    u8 _pad0xC[0xC];
    be<u32> field_0x18;
    be<u32> field_0x1C;
};

PAINTSPLASH_OFFSET(Class_020AC158, field_0x8, 0x8);
PAINTSPLASH_OFFSET(Class_020AC158, field_0x18, 0x18);
PAINTSPLASH_OFFSET(Class_020AC158, field_0x1C, 0x1C);
