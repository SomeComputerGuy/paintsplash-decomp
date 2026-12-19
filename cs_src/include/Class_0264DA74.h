#pragma once
#include "paintsplash.h"

struct Class_0264DA74 {
    u8 _pad0x0[0x8];
    be<u32> field_0x8;
    be<u32> field_0xC;
    u8 _pad0x10[0x8];
    be<u32> field_0x18;
    be<u8> field_0x1C;
    u8 _pad0x1D[0x23];
    be<u32> field_0x40;
};

PAINTSPLASH_OFFSET(Class_0264DA74, field_0x8, 0x8);
PAINTSPLASH_OFFSET(Class_0264DA74, field_0xC, 0xC);
PAINTSPLASH_OFFSET(Class_0264DA74, field_0x18, 0x18);
PAINTSPLASH_OFFSET(Class_0264DA74, field_0x1C, 0x1C);
PAINTSPLASH_OFFSET(Class_0264DA74, field_0x40, 0x40);
