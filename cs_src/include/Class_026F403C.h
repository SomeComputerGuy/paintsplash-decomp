#pragma once
#include "paintsplash.h"

struct Class_026F403C {
    be<f32> mDepth;
    be<f32> mFrequency;
    be<u32> mDelay;
    be<u8> mRange;
    be<u8> mShape;
    be<u8> mPhaseOffset;
};

PAINTSPLASH_OFFSET(Class_026F403C, mDepth, 0x0);
PAINTSPLASH_OFFSET(Class_026F403C, mFrequency, 0x4);
PAINTSPLASH_OFFSET(Class_026F403C, mDelay, 0x8);
PAINTSPLASH_OFFSET(Class_026F403C, mRange, 0xC);
PAINTSPLASH_OFFSET(Class_026F403C, mShape, 0xD);
PAINTSPLASH_OFFSET(Class_026F403C, mPhaseOffset, 0xE);
