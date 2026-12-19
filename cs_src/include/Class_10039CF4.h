#pragma once
#include "paintsplash.h"

struct Class_10039CF4 {
    u8 _pad0x0[0x14];
    be<u8> mFlag0x14;
    u8 _pad0x15[0x3];
    be<u32> mIndex0x18;
    be<u32> mVtable0x1C;
    be<u32> mDest0x20;
    u8 _pad0x24[0x294];
    be<u32> mStride0x2B8;
};

PAINTSPLASH_OFFSET(Class_10039CF4, mFlag0x14, 0x14);
PAINTSPLASH_OFFSET(Class_10039CF4, mIndex0x18, 0x18);
PAINTSPLASH_OFFSET(Class_10039CF4, mVtable0x1C, 0x1C);
PAINTSPLASH_OFFSET(Class_10039CF4, mDest0x20, 0x20);
PAINTSPLASH_OFFSET(Class_10039CF4, mStride0x2B8, 0x2B8);
