#include "paintsplash.h"

struct FloatPair0216DFE0 {
    be<f32> mFirst;
    be<f32> mSecond;
};

PAINTSPLASH_SIZE(FloatPair0216DFE0, 8);

struct FloatTriple0216DFE0 {
    be<f32> mField0x0;
    be<f32> mField0x4;
    be<f32> mField0x8;
};

PAINTSPLASH_SIZE(FloatTriple0216DFE0, 12);

static void copyGlobalFloatPairToGlobalTriple_0216DFE0()
{
    PAINTSPLASH_FUNC(0x0216DFE0, void);
    FloatPair0216DFE0* source = gabi::at<FloatPair0216DFE0>(0x1001C330u); FloatTriple0216DFE0* dest = gabi::at<FloatTriple0216DFE0>(0x100D69ACu);
    f32 first = source->mFirst; f32 second = source->mSecond;
    dest->mField0x0 = first; dest->mField0x8 = second; dest->mField0x4 = second;
}

VERIFY(0x0216DFE0, copyGlobalFloatPairToGlobalTriple_0216DFE0);
