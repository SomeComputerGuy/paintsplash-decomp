#pragma once
#include "paintsplash.h"

struct Class_023C2CB4 {
    u8 _pad0x0[0x10];
    be<u32> field_0x10;
    u8 _pad0x14[0x18];
    be<u32> field_0x2C;
};

PAINTSPLASH_OFFSET(Class_023C2CB4, field_0x10, 0x10);
PAINTSPLASH_OFFSET(Class_023C2CB4, field_0x2C, 0x2C);
