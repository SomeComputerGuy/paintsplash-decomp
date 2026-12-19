#pragma once
#include "paintsplash.h"

struct Class_026F4EC8 {
    u8 _pad0x0[0x10];
    be<u32> mElapsed;
    be<f32> mPhase;
    be<f32> mCached;
    be<u8> mStarted;
    be<u8> mWrapped;
};

PAINTSPLASH_OFFSET(Class_026F4EC8, mElapsed, 0x10);
PAINTSPLASH_OFFSET(Class_026F4EC8, mPhase, 0x14);
PAINTSPLASH_OFFSET(Class_026F4EC8, mCached, 0x18);
PAINTSPLASH_OFFSET(Class_026F4EC8, mStarted, 0x1C);
PAINTSPLASH_OFFSET(Class_026F4EC8, mWrapped, 0x1D);
