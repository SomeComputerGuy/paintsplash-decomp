#pragma once
#include "paintsplash.h"

struct Class_0274EAF4 {
    u8 _pad0x0[0x28];
    be<u32> mHead;
    be<u32> mTail;
};

PAINTSPLASH_OFFSET(Class_0274EAF4, mHead, 0x28);
PAINTSPLASH_OFFSET(Class_0274EAF4, mTail, 0x2C);
