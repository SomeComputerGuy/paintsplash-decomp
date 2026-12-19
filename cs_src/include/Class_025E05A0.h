#pragma once
#include "paintsplash.h"

struct Class_025E05A0 {
    be<u32> field_0x0;
    u8 _pad0x4[0x8];
    be<u32> field_0xC;
    u8 _pad0x10[0x24];
    be<u32> field_0x34;
};

PAINTSPLASH_OFFSET(Class_025E05A0, field_0x0, 0x0);
PAINTSPLASH_OFFSET(Class_025E05A0, field_0xC, 0xC);
PAINTSPLASH_OFFSET(Class_025E05A0, field_0x34, 0x34);
