#include "paintsplash.h"

struct FloatPair0216CFCC {
    be<f32> mFirst;
    be<f32> mSecond;
};

PAINTSPLASH_SIZE(FloatPair0216CFCC, 8);

struct FloatTriple0216CFCC {
    be<f32> mField0x0;
    be<f32> mField0x4;
    be<f32> mField0x8;
};

PAINTSPLASH_SIZE(FloatTriple0216CFCC, 12);

static void copyGlobalFloatPairToGlobalTriple_0216CFCC()
{
    PAINTSPLASH_FUNC(0x0216CFCC, void);
    FloatPair0216CFCC* source = gabi::at<FloatPair0216CFCC>(0x1001C290u); FloatTriple0216CFCC* dest = gabi::at<FloatTriple0216CFCC>(0x100D69A0u);
    f32 first = source->mFirst; f32 second = source->mSecond;
    dest->mField0x0 = first; dest->mField0x8 = second; dest->mField0x4 = second;
}

VERIFY(0x0216CFCC, copyGlobalFloatPairToGlobalTriple_0216CFCC);
