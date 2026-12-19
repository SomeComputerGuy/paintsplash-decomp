#pragma once
#include "paintsplash.h"

struct Class_0260AE90 {
    u8 _pad0x0[0x4];
    be<u32> field_0x4;
    be<u32> field_0x8;
    be<u32> field_0xC;
    u8 _pad0x10[0x320];
    be<u32> field_0x330;
    be<u8> field_0x334;
};

PAINTSPLASH_OFFSET(Class_0260AE90, field_0x4, 0x4);
PAINTSPLASH_OFFSET(Class_0260AE90, field_0x8, 0x8);
PAINTSPLASH_OFFSET(Class_0260AE90, field_0xC, 0xC);
PAINTSPLASH_OFFSET(Class_0260AE90, field_0x330, 0x330);
PAINTSPLASH_OFFSET(Class_0260AE90, field_0x334, 0x334);
