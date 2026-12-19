#pragma once
#include "paintsplash.h"

struct Class_025A08B0 {
    u8 _pad0x0[0xC];
    be<u32> mGlobalAddress0xC;
    u8 _pad0x10[0x10];
    be<u32> field_0x20;
};

PAINTSPLASH_OFFSET(Class_025A08B0, mGlobalAddress0xC, 0xC);
PAINTSPLASH_OFFSET(Class_025A08B0, field_0x20, 0x20);
