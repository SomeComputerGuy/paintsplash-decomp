#include "paintsplash.h"

struct FloatPair021524AC {
    be<f32> mFirst;
    be<f32> mSecond;
};

PAINTSPLASH_SIZE(FloatPair021524AC, 8);

struct FloatTriple021524AC {
    be<f32> mField0x0;
    be<f32> mField0x4;
    be<f32> mField0x8;
};

PAINTSPLASH_SIZE(FloatTriple021524AC, 12);

static void copyGlobalFloatPairToGlobalTriple_021524AC()
{
    PAINTSPLASH_FUNC(0x021524AC, void);
    FloatPair021524AC* source = gabi::at<FloatPair021524AC>(0x1001AD04u);
    FloatTriple021524AC* dest = gabi::at<FloatTriple021524AC>(0x100D5B00u);
    f32 first;
    f32 second;
    { first = source->mFirst; }
    { second = source->mSecond; }
    { dest->mField0x0 = first; }
    { dest->mField0x8 = second; }
    { dest->mField0x4 = second; }
}

VERIFY(0x021524AC, copyGlobalFloatPairToGlobalTriple_021524AC);
