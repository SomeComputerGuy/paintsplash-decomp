#pragma once
#include "paintsplash.h"

struct Class_027308DC {
    u8 _pad0x0[0x38];
    be<u32> field_0x38;
    be<u32> field_0x3C;
    be<u32> field_0x40;
    u8 _pad0x44[0x14];
    be<u32> field_0x58;
    be<u32> field_0x5C;
};

PAINTSPLASH_OFFSET(Class_027308DC, field_0x38, 0x38);
PAINTSPLASH_OFFSET(Class_027308DC, field_0x3C, 0x3C);
PAINTSPLASH_OFFSET(Class_027308DC, field_0x40, 0x40);
PAINTSPLASH_OFFSET(Class_027308DC, field_0x58, 0x58);
PAINTSPLASH_OFFSET(Class_027308DC, field_0x5C, 0x5C);
