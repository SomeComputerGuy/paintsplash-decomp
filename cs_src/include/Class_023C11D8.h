#pragma once
#include "paintsplash.h"

struct Class_023C11D8 {
    u8 _pad0x0[0x14];
    be<u32> field_0x14;
    be<u32> field_0x18;
    u8 _pad0x1C[0xC];
    be<u32> field_0x28;
    be<u32> field_0x2C;
    be<u32> field_0x30;
    u8 _pad0x34[0x80];
    be<u32> field_0xB4;
};

PAINTSPLASH_OFFSET(Class_023C11D8, field_0x14, 0x14);
PAINTSPLASH_OFFSET(Class_023C11D8, field_0x18, 0x18);
PAINTSPLASH_OFFSET(Class_023C11D8, field_0x28, 0x28);
PAINTSPLASH_OFFSET(Class_023C11D8, field_0x2C, 0x2C);
PAINTSPLASH_OFFSET(Class_023C11D8, field_0x30, 0x30);
PAINTSPLASH_OFFSET(Class_023C11D8, field_0xB4, 0xB4);
