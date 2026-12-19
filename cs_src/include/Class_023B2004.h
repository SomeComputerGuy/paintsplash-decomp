#pragma once
#include "paintsplash.h"

struct Class_023B2004 {
    u8 _pad0x0[0x4];
    be<f32> mFirst;
    u8 _pad0x8[0x4];
    be<f32> mSecond;
    be<f32> mResult;
    u8 _pad0x14[0x4];
    be<u8> mDone;
};

PAINTSPLASH_OFFSET(Class_023B2004, mFirst, 0x4);
PAINTSPLASH_OFFSET(Class_023B2004, mSecond, 0xC);
PAINTSPLASH_OFFSET(Class_023B2004, mResult, 0x10);
PAINTSPLASH_OFFSET(Class_023B2004, mDone, 0x18);
