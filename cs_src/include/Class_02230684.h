#pragma once
#include "paintsplash.h"

struct Class_02230684 {
    u8 _pad0x0[0x4];
    be<u32> mOwner02230684;
    u8 _pad0x8[0x8];
    be<u32> mCount02230684;
};

PAINTSPLASH_OFFSET(Class_02230684, mOwner02230684, 0x4);
PAINTSPLASH_OFFSET(Class_02230684, mCount02230684, 0x10);
