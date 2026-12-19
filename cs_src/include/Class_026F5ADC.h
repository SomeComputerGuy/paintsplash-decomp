#pragma once
#include "paintsplash.h"

struct Class_026F5ADC {
    u8 _pad0x0[0x4];
    be<f32> mFrequency;
    be<u32> mDelay;
    u8 _pad0xC[0x2];
    be<u8> mPhaseOffset;
    u8 _pad0xF[0x1];
    be<u32> mElapsed;
    be<f32> mPhase;
    u8 _pad0x18[0x4];
    be<u8> mStarted;
    be<u8> mWrapped;
};

PAINTSPLASH_OFFSET(Class_026F5ADC, mFrequency, 0x4);
PAINTSPLASH_OFFSET(Class_026F5ADC, mDelay, 0x8);
PAINTSPLASH_OFFSET(Class_026F5ADC, mPhaseOffset, 0xE);
PAINTSPLASH_OFFSET(Class_026F5ADC, mElapsed, 0x10);
PAINTSPLASH_OFFSET(Class_026F5ADC, mPhase, 0x14);
PAINTSPLASH_OFFSET(Class_026F5ADC, mStarted, 0x1C);
PAINTSPLASH_OFFSET(Class_026F5ADC, mWrapped, 0x1D);
