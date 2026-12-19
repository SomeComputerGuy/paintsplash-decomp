#pragma once
#include "paintsplash.h"

struct Class_02712F74 {
    u8 _pad0x0[0x30];
    be<u32> field_0x30;
    u8 _pad0x34[0x14];
    be<u32> field_0x48;
    be<u32> field_0x4C;
    u8 _pad0x50[0x90];
    be<u32> field_0xE0;
    be<u32> field_0xE4;
    u8 _pad0xE8[0x38];
    be<u32> field_0x120;
};

PAINTSPLASH_OFFSET(Class_02712F74, field_0x30, 0x30);
PAINTSPLASH_OFFSET(Class_02712F74, field_0x48, 0x48);
PAINTSPLASH_OFFSET(Class_02712F74, field_0x4C, 0x4C);
PAINTSPLASH_OFFSET(Class_02712F74, field_0xE0, 0xE0);
PAINTSPLASH_OFFSET(Class_02712F74, field_0xE4, 0xE4);
PAINTSPLASH_OFFSET(Class_02712F74, field_0x120, 0x120);
