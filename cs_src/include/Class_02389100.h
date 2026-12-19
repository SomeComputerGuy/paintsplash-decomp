#pragma once
#include "paintsplash.h"

struct Class_02389100 {
    u8 _pad0x0[0x8];
    be<u32> field_0x8;
    u8 _pad0xC[0x1C];
    be<u32> field_0x28;
    be<u32> field_0x2C;
    be<u32> field_0x30;
    be<u32> field_0x34;
    be<u32> field_0x38;
};

PAINTSPLASH_OFFSET(Class_02389100, field_0x8, 0x8);
PAINTSPLASH_OFFSET(Class_02389100, field_0x28, 0x28);
PAINTSPLASH_OFFSET(Class_02389100, field_0x2C, 0x2C);
PAINTSPLASH_OFFSET(Class_02389100, field_0x30, 0x30);
PAINTSPLASH_OFFSET(Class_02389100, field_0x34, 0x34);
PAINTSPLASH_OFFSET(Class_02389100, field_0x38, 0x38);
