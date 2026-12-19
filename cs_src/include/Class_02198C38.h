#pragma once
#include "paintsplash.h"

struct Class_02198C38 {
    u8 _pad0x0[0x4];
    be<u16> field_0x4;
    u8 _pad0x6[0xE];
    be<u32> field_0x14;
    be<u32> field_0x18;
    be<u32> field_0x1C;
};

PAINTSPLASH_OFFSET(Class_02198C38, field_0x4, 0x4);
PAINTSPLASH_OFFSET(Class_02198C38, field_0x14, 0x14);
PAINTSPLASH_OFFSET(Class_02198C38, field_0x18, 0x18);
PAINTSPLASH_OFFSET(Class_02198C38, field_0x1C, 0x1C);
