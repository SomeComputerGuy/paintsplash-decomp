#pragma once
#include "paintsplash.h"

struct Class_02734AC0 {
    u8 _pad0x0[0x4];
    be<u32> field_0x4;
    u8 _pad0x8[0x3C];
    be<u32> field_0x44;
    be<u32> field_0x48;
    be<u32> field_0x4C;
    be<u32> field_0x50;
    be<u32> field_0x54;
};

PAINTSPLASH_OFFSET(Class_02734AC0, field_0x4, 0x4);
PAINTSPLASH_OFFSET(Class_02734AC0, field_0x44, 0x44);
PAINTSPLASH_OFFSET(Class_02734AC0, field_0x48, 0x48);
PAINTSPLASH_OFFSET(Class_02734AC0, field_0x4C, 0x4C);
PAINTSPLASH_OFFSET(Class_02734AC0, field_0x50, 0x50);
PAINTSPLASH_OFFSET(Class_02734AC0, field_0x54, 0x54);
