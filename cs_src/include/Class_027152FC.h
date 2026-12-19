#pragma once
#include "paintsplash.h"

struct Class_027152FC {
    u8 _pad0x0[0x180];
    be<u32> field_0x180;
    u8 _pad0x184[0x23C];
    be<u32> field_0x3C0;
    be<u32> field_0x3C4;
};

PAINTSPLASH_OFFSET(Class_027152FC, field_0x180, 0x180);
PAINTSPLASH_OFFSET(Class_027152FC, field_0x3C0, 0x3C0);
PAINTSPLASH_OFFSET(Class_027152FC, field_0x3C4, 0x3C4);
