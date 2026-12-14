#include "paintsplash.h"

struct FloatPair0216E9CC {
    be<f32> mFirst;
    be<f32> mSecond;
};

PAINTSPLASH_SIZE(FloatPair0216E9CC, 8);

struct FloatTriple0216E9CC {
    be<f32> mField0x0;
    be<f32> mField0x4;
    be<f32> mField0x8;
};

PAINTSPLASH_SIZE(FloatTriple0216E9CC, 12);

static void copyGlobalFloatPairToGlobalTriple_0216E9CC()
{
    PAINTSPLASH_FUNC(0x0216E9CC, void);
    FloatPair0216E9CC* source = gabi::at<FloatPair0216E9CC>(0x1001C400u); FloatTriple0216E9CC* dest = gabi::at<FloatTriple0216E9CC>(0x100D69B8u);
    f32 first = source->mFirst; f32 second = source->mSecond;
    dest->mField0x0 = first; dest->mField0x8 = second; dest->mField0x4 = second;
}

VERIFY(0x0216E9CC, copyGlobalFloatPairToGlobalTriple_0216E9CC);
