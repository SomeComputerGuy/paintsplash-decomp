#include "paintsplash.h"

struct FloatPair0215332C {
    be<f32> mFirst;
    be<f32> mSecond;
};

PAINTSPLASH_SIZE(FloatPair0215332C, 8);

struct FloatTriple0215332C {
    be<f32> mField0x0;
    be<f32> mField0x4;
    be<f32> mField0x8;
};

PAINTSPLASH_SIZE(FloatTriple0215332C, 12);

static void copyGlobalFloatPairToGlobalTriple_0215332C()
{
    PAINTSPLASH_FUNC(0x0215332C, void);
    FloatPair0215332C* source = gabi::at<FloatPair0215332C>(0x1001AF0Cu);
    FloatTriple0215332C* dest = gabi::at<FloatTriple0215332C>(0x100D5B10u);
    f32 first;
    f32 second;
    { first = source->mFirst; }
    { second = source->mSecond; }
    { dest->mField0x0 = first; }
    { dest->mField0x8 = second; }
    { dest->mField0x4 = second; }
}

VERIFY(0x0215332C, copyGlobalFloatPairToGlobalTriple_0215332C);
