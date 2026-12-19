#pragma once
#include "paintsplash.h"

struct Class_02008F54 {
    u8 _pad0x0[0xC];
    be<u32> mData;
    be<u32> mStride;
};

PAINTSPLASH_OFFSET(Class_02008F54, mData, 0xC);
PAINTSPLASH_OFFSET(Class_02008F54, mStride, 0x10);
