#pragma once
#include "paintsplash.h"

struct Class_02735600 {
    u8 _pad0x0[0x34];
    be<u32> field_0x34;
    be<u32> field_0x38;
    u8 _pad0x3C[0x4];
    be<u32> field_0x40;
    u8 _pad0x44[0x8];
    be<u32> field_0x4C;
    u8 _pad0x50[0x4];
    be<u32> field_0x54;
};

PAINTSPLASH_OFFSET(Class_02735600, field_0x34, 0x34);
PAINTSPLASH_OFFSET(Class_02735600, field_0x38, 0x38);
PAINTSPLASH_OFFSET(Class_02735600, field_0x40, 0x40);
PAINTSPLASH_OFFSET(Class_02735600, field_0x4C, 0x4C);
PAINTSPLASH_OFFSET(Class_02735600, field_0x54, 0x54);
