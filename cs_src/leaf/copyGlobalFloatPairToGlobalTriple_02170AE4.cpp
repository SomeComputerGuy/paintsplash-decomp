#include "paintsplash.h"

struct FloatPair02170AE4 {
    be<f32> mFirst;
    be<f32> mSecond;
};

PAINTSPLASH_SIZE(FloatPair02170AE4, 8);

struct FloatTriple02170AE4 {
    be<f32> mField0x0;
    be<f32> mField0x4;
    be<f32> mField0x8;
};

PAINTSPLASH_SIZE(FloatTriple02170AE4, 12);

static void copyGlobalFloatPairToGlobalTriple_02170AE4()
{
    PAINTSPLASH_FUNC(0x02170AE4, void);
    FloatPair02170AE4* source = gabi::at<FloatPair02170AE4>(0x1001C54Cu); FloatTriple02170AE4* dest = gabi::at<FloatTriple02170AE4>(0x100D69C4u);
    f32 first = source->mFirst; f32 second = source->mSecond;
    dest->mField0x0 = first; dest->mField0x8 = second; dest->mField0x4 = second;
}

VERIFY(0x02170AE4, copyGlobalFloatPairToGlobalTriple_02170AE4);
