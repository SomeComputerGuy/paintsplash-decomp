#pragma once
#include "paintsplash.h"

struct Class_021B55C8 {
    u8 _pad0x0[0x3B1];
    be<u8> field_0x3B1;
    u8 _pad0x3B2[0x102];
    be<u32> field_0x4B4;
};

PAINTSPLASH_OFFSET(Class_021B55C8, field_0x3B1, 0x3B1);
PAINTSPLASH_OFFSET(Class_021B55C8, field_0x4B4, 0x4B4);
