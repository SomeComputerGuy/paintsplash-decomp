#pragma once
#include "paintsplash.h"

struct Class_02211324 {
    be<u8> mLow0x00;
    be<u8> mHigh0x01;
    u8 _pad0x2[0x2];
    be<u32> mCount0x04;
};

PAINTSPLASH_OFFSET(Class_02211324, mLow0x00, 0x0);
PAINTSPLASH_OFFSET(Class_02211324, mHigh0x01, 0x1);
PAINTSPLASH_OFFSET(Class_02211324, mCount0x04, 0x4);
