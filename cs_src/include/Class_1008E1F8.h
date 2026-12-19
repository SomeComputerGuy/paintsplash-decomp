#pragma once
#include "paintsplash.h"

struct Class_1008E1F8 {
    u8 _pad0x0[0x8];
    be<u32> field_0x8;
    be<u32> field_0xC;
    u8 _pad0x10[0xF8];
    be<u32> field_0x108;
};

PAINTSPLASH_OFFSET(Class_1008E1F8, field_0x8, 0x8);
PAINTSPLASH_OFFSET(Class_1008E1F8, field_0xC, 0xC);
PAINTSPLASH_OFFSET(Class_1008E1F8, field_0x108, 0x108);
