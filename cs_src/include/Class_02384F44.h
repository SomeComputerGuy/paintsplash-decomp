#pragma once
#include "paintsplash.h"

struct Class_02384F44 {
    u8 _pad0x0[0xA4];
    be<u32> field_0xA4;
    u8 _pad0xA8[0x64];
    be<u8> field_0x10C;
};

PAINTSPLASH_OFFSET(Class_02384F44, field_0xA4, 0xA4);
PAINTSPLASH_OFFSET(Class_02384F44, field_0x10C, 0x10C);
