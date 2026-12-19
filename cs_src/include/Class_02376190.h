#pragma once
#include "paintsplash.h"

struct Class_02376190 {
    u8 _pad0x0[0x18];
    be<u32> mInner0x18;
    be<u32> mFlag0x1C;
    be<u32> mStatus0x20;
};

PAINTSPLASH_OFFSET(Class_02376190, mInner0x18, 0x18);
PAINTSPLASH_OFFSET(Class_02376190, mFlag0x1C, 0x1C);
PAINTSPLASH_OFFSET(Class_02376190, mStatus0x20, 0x20);
