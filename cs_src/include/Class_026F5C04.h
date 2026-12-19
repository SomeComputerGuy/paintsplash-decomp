#pragma once
#include "paintsplash.h"

struct Class_026F5C04 {
    be<f32> mDepth;
    u8 _pad0x4[0x4];
    be<u32> field_0x8;
    be<u8> mRange;
    be<u8> mShape;
    u8 _pad0xE[0x2];
    be<u32> mDelay;
    be<f32> mPhase;
    be<f32> mCached;
    u8 _pad0x1C[0x1];
    be<u8> mWrapped;
};

PAINTSPLASH_OFFSET(Class_026F5C04, mDepth, 0x0);
PAINTSPLASH_OFFSET(Class_026F5C04, field_0x8, 0x8);
PAINTSPLASH_OFFSET(Class_026F5C04, mRange, 0xC);
PAINTSPLASH_OFFSET(Class_026F5C04, mShape, 0xD);
PAINTSPLASH_OFFSET(Class_026F5C04, mDelay, 0x10);
PAINTSPLASH_OFFSET(Class_026F5C04, mPhase, 0x14);
PAINTSPLASH_OFFSET(Class_026F5C04, mCached, 0x18);
PAINTSPLASH_OFFSET(Class_026F5C04, mWrapped, 0x1D);
