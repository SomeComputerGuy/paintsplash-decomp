#pragma once
#include "paintsplash.h"

struct Class_02414998 {
    u8 _pad0x0[0xC];
    be<u32> field_0xC;
    be<u32> field_0x10;
    u8 _pad0x14[0x8];
    be<u32> field_0x1C;
};

PAINTSPLASH_OFFSET(Class_02414998, field_0xC, 0xC);
PAINTSPLASH_OFFSET(Class_02414998, field_0x10, 0x10);
PAINTSPLASH_OFFSET(Class_02414998, field_0x1C, 0x1C);
