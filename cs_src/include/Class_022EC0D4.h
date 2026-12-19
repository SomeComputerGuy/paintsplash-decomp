#pragma once
#include "paintsplash.h"

struct Class_022EC0D4 {
    u8 _pad0x0[0xB2C];
    be<u32> field_0xB2C;
    u8 _pad0xB30[0xE4];
    be<u8> field_0xC14;
    u8 _pad0xC15[0x10];
    be<u8> field_0xC25;
};

PAINTSPLASH_OFFSET(Class_022EC0D4, field_0xB2C, 0xB2C);
PAINTSPLASH_OFFSET(Class_022EC0D4, field_0xC14, 0xC14);
PAINTSPLASH_OFFSET(Class_022EC0D4, field_0xC25, 0xC25);
