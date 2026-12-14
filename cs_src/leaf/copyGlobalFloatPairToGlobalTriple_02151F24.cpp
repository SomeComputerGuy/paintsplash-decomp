#include "paintsplash.h"

struct FloatPair02151F24 {
    be<f32> mFirst;
    be<f32> mSecond;
};

PAINTSPLASH_SIZE(FloatPair02151F24, 8);

struct FloatTriple02151F24 {
    be<f32> mField0x0;
    be<f32> mField0x4;
    be<f32> mField0x8;
};

PAINTSPLASH_SIZE(FloatTriple02151F24, 12);

static void copyGlobalFloatPairToGlobalTriple_02151F24()
{
    PAINTSPLASH_FUNC(0x02151F24, void);
    FloatPair02151F24* source = gabi::at<FloatPair02151F24>(0x1001ABD4u);
    FloatTriple02151F24* dest = gabi::at<FloatTriple02151F24>(0x100D5AF4u);
    f32 first;
    f32 second;
    { first = source->mFirst; }
    { second = source->mSecond; }
    { dest->mField0x0 = first; }
    { dest->mField0x8 = second; }
    { dest->mField0x4 = second; }
}

VERIFY(0x02151F24, copyGlobalFloatPairToGlobalTriple_02151F24);
