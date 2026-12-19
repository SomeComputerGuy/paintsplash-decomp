#pragma once
#include "paintsplash.h"

struct Class_0237EC1C {
    u8 _pad0x0[0x4];
    be<u32> field_0x4;
    be<u32> field_0x8;
    u8 _pad0xC[0x20];
    be<u32> field_0x2C;
};

PAINTSPLASH_OFFSET(Class_0237EC1C, field_0x4, 0x4);
PAINTSPLASH_OFFSET(Class_0237EC1C, field_0x8, 0x8);
PAINTSPLASH_OFFSET(Class_0237EC1C, field_0x2C, 0x2C);
