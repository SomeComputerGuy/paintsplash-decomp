#pragma once
#include "paintsplash.h"

struct Class_0269F68C {
    be<u8> field_0x0;
    be<u8> field_0x1;
    be<u16> field_0x2;
    u8 _pad0x4[0x1C];
    be<u32> field_0x20;
    u8 _pad0x24[0x8];
    be<u32> field_0x2C;
    u8 _pad0x30[0x2C];
    be<u32> field_0x5C;
};

PAINTSPLASH_OFFSET(Class_0269F68C, field_0x0, 0x0);
PAINTSPLASH_OFFSET(Class_0269F68C, field_0x1, 0x1);
PAINTSPLASH_OFFSET(Class_0269F68C, field_0x2, 0x2);
PAINTSPLASH_OFFSET(Class_0269F68C, field_0x20, 0x20);
PAINTSPLASH_OFFSET(Class_0269F68C, field_0x2C, 0x2C);
PAINTSPLASH_OFFSET(Class_0269F68C, field_0x5C, 0x5C);
