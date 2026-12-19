#pragma once
#include "paintsplash.h"

struct Class_0269FB20 {
    u8 _pad0x0[0x6];
    be<u8> mIndex;
    be<u8> mShift;
    be<u32> mMask;
};

PAINTSPLASH_OFFSET(Class_0269FB20, mIndex, 0x6);
PAINTSPLASH_OFFSET(Class_0269FB20, mShift, 0x7);
PAINTSPLASH_OFFSET(Class_0269FB20, mMask, 0x8);
