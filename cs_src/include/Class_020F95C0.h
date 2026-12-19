#pragma once
#include "paintsplash.h"

struct Class_020F95C0 {
    u8 _pad0x0[0x4];
    be<u32> field_0x4;
    be<u32> field_0x8;
    be<u32> field_0xC;
    u8 _pad0x10[0xC];
    be<u32> field_0x1C;
    be<u32> field_0x20;
};

PAINTSPLASH_OFFSET(Class_020F95C0, field_0x4, 0x4);
PAINTSPLASH_OFFSET(Class_020F95C0, field_0x8, 0x8);
PAINTSPLASH_OFFSET(Class_020F95C0, field_0xC, 0xC);
PAINTSPLASH_OFFSET(Class_020F95C0, field_0x1C, 0x1C);
PAINTSPLASH_OFFSET(Class_020F95C0, field_0x20, 0x20);
