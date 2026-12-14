#include "paintsplash.h"

struct FloatPair02150EE4 {
    be<f32> mFirst;
    be<f32> mSecond;
};

PAINTSPLASH_SIZE(FloatPair02150EE4, 8);

struct FloatTriple02150EE4 {
    be<f32> mField0x0;
    be<f32> mField0x4;
    be<f32> mField0x8;
};

PAINTSPLASH_SIZE(FloatTriple02150EE4, 12);

static void copyGlobalFloatPairToGlobalTriple_02150EE4()
{
    PAINTSPLASH_FUNC(0x02150EE4, void);
    FloatPair02150EE4* source = gabi::at<FloatPair02150EE4>(0x1001AA28u);
    FloatTriple02150EE4* dest = gabi::at<FloatTriple02150EE4>(0x100D5AE8u);
    f32 first;
    f32 second;
    { first = source->mFirst; }
    { second = source->mSecond; }
    { dest->mField0x0 = first; }
    { dest->mField0x8 = second; }
    { dest->mField0x4 = second; }
}

VERIFY(0x02150EE4, copyGlobalFloatPairToGlobalTriple_02150EE4);
