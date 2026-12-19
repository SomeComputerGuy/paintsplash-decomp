#pragma once
#include "paintsplash.h"

struct Class_10043D94 {
    be<u8> mId;
    be<u8> mState;
    u8 _pad0x2[0x2];
    be<u32> mHandler;
};

PAINTSPLASH_OFFSET(Class_10043D94, mId, 0x0);
PAINTSPLASH_OFFSET(Class_10043D94, mState, 0x1);
PAINTSPLASH_OFFSET(Class_10043D94, mHandler, 0x4);
