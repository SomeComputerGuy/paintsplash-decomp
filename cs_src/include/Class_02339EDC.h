#pragma once
#include "paintsplash.h"

struct Class_02339EDC {
    u8 _pad0x0[0x4];
    be<u32> mHead0x4;
    be<u32> mTail0x8;
    be<u32> mCount0xC;
    be<u32> mCapacity0x10;
};

PAINTSPLASH_OFFSET(Class_02339EDC, mHead0x4, 0x4);
PAINTSPLASH_OFFSET(Class_02339EDC, mTail0x8, 0x8);
PAINTSPLASH_OFFSET(Class_02339EDC, mCount0xC, 0xC);
PAINTSPLASH_OFFSET(Class_02339EDC, mCapacity0x10, 0x10);
