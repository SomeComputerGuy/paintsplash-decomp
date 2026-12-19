#pragma once
#include "paintsplash.h"

struct Class_027350D0 {
    u8 _pad0x0[0x38];
    be<u32> field_0x38;
    be<u32> field_0x3C;
    be<u32> field_0x40;
    u8 _pad0x44[0x10];
    be<u32> field_0x54;
};

PAINTSPLASH_OFFSET(Class_027350D0, field_0x38, 0x38);
PAINTSPLASH_OFFSET(Class_027350D0, field_0x3C, 0x3C);
PAINTSPLASH_OFFSET(Class_027350D0, field_0x40, 0x40);
PAINTSPLASH_OFFSET(Class_027350D0, field_0x54, 0x54);
