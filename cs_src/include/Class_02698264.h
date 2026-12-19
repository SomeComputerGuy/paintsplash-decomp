#pragma once
#include "paintsplash.h"

struct Class_02698264 {
    u8 _pad0x0[0x4];
    be<u32> field_0x4;
    be<u32> field_0x8;
    be<u32> field_0xC;
    u8 _pad0x10[0xB0];
    be<u32> field_0xC0;
};

PAINTSPLASH_OFFSET(Class_02698264, field_0x4, 0x4);
PAINTSPLASH_OFFSET(Class_02698264, field_0x8, 0x8);
PAINTSPLASH_OFFSET(Class_02698264, field_0xC, 0xC);
PAINTSPLASH_OFFSET(Class_02698264, field_0xC0, 0xC0);
