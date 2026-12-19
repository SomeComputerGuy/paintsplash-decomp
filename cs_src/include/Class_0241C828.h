#pragma once
#include "paintsplash.h"

struct Class_0241C828 {
    u8 _pad0x0[0x4];
    be<u32> field_0x4;
    be<u32> field_0x8;
    u8 _pad0xC[0xFC];
    be<u32> field_0x108;
};

PAINTSPLASH_OFFSET(Class_0241C828, field_0x4, 0x4);
PAINTSPLASH_OFFSET(Class_0241C828, field_0x8, 0x8);
PAINTSPLASH_OFFSET(Class_0241C828, field_0x108, 0x108);
