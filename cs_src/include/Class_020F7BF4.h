#pragma once
#include "paintsplash.h"

struct Class_020F7BF4 {
    u8 _pad0x0[0x40];
    be<u32> field_0x40;
    u8 _pad0x44[0x4];
    be<u32> field_0x48;
    u8 _pad0x4C[0x84];
    be<u32> field_0xD0;
};

PAINTSPLASH_OFFSET(Class_020F7BF4, field_0x40, 0x40);
PAINTSPLASH_OFFSET(Class_020F7BF4, field_0x48, 0x48);
PAINTSPLASH_OFFSET(Class_020F7BF4, field_0xD0, 0xD0);
