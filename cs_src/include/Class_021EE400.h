#pragma once
#include "paintsplash.h"

struct Class_021EE400 {
    u8 _pad0x0[0x8];
    be<u8> field_0x8;
    u8 _pad0x9[0x7];
    be<u32> field_0x10;
    be<u32> field_0x14;
    u8 _pad0x18[0x20];
    be<u32> field_0x38;
    be<u32> field_0x3C;
    u8 _pad0x40[0x8];
    be<u32> field_0x48;
    u8 _pad0x4C[0x14];
    be<u8> field_0x60;
};

PAINTSPLASH_OFFSET(Class_021EE400, field_0x8, 0x8);
PAINTSPLASH_OFFSET(Class_021EE400, field_0x10, 0x10);
PAINTSPLASH_OFFSET(Class_021EE400, field_0x14, 0x14);
PAINTSPLASH_OFFSET(Class_021EE400, field_0x38, 0x38);
PAINTSPLASH_OFFSET(Class_021EE400, field_0x3C, 0x3C);
PAINTSPLASH_OFFSET(Class_021EE400, field_0x48, 0x48);
PAINTSPLASH_OFFSET(Class_021EE400, field_0x60, 0x60);
