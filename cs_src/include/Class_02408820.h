#pragma once
#include "paintsplash.h"

struct Class_02408820 {
    u8 _pad0x0[0x8];
    be<u32> field_0x8;
    be<u32> field_0xC;
    u8 _pad0x10[0xC];
    be<u32> field_0x1C;
};

PAINTSPLASH_OFFSET(Class_02408820, field_0x8, 0x8);
PAINTSPLASH_OFFSET(Class_02408820, field_0xC, 0xC);
PAINTSPLASH_OFFSET(Class_02408820, field_0x1C, 0x1C);
