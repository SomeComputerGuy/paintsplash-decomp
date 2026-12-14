#include "paintsplash.h"

struct FloatPair02158C38 {
    be<f32> mFirst;
    be<f32> mSecond;
};

PAINTSPLASH_SIZE(FloatPair02158C38, 8);

struct FloatTriple02158C38 {
    be<f32> mField0x0;
    be<f32> mField0x4;
    be<f32> mField0x8;
};

PAINTSPLASH_SIZE(FloatTriple02158C38, 12);

static void copyGlobalFloatPairToGlobalTriple_02158C38()
{
    PAINTSPLASH_FUNC(0x02158C38, void);
    FloatPair02158C38* source = gabi::at<FloatPair02158C38>(0x1001B184u);
    FloatTriple02158C38* dest = gabi::at<FloatTriple02158C38>(0x100D5B1Cu);
    f32 first;
    f32 second;
    { first = source->mFirst; }
    { second = source->mSecond; }
    { dest->mField0x0 = first; }
    { dest->mField0x8 = second; }
    { dest->mField0x4 = second; }
}

VERIFY(0x02158C38, copyGlobalFloatPairToGlobalTriple_02158C38);
