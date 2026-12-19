#pragma once
#include "paintsplash.h"

struct Class_02174158 {
    u8 _pad0x0[0xC];
    be<u32> mOwner0xC;
    be<u32> field_0x10;
    be<u32> mCounter0x14;
};

PAINTSPLASH_OFFSET(Class_02174158, mOwner0xC, 0xC);
PAINTSPLASH_OFFSET(Class_02174158, field_0x10, 0x10);
PAINTSPLASH_OFFSET(Class_02174158, mCounter0x14, 0x14);
