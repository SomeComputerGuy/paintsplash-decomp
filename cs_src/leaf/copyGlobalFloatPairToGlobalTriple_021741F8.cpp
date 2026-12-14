#include "paintsplash.h"

struct FloatPair021741F8 {
    be<f32> mFirst;
    be<f32> mSecond;
};

PAINTSPLASH_SIZE(FloatPair021741F8, 8);

struct FloatTriple021741F8 {
    be<f32> mField0x0;
    be<f32> mField0x4;
    be<f32> mField0x8;
};

PAINTSPLASH_SIZE(FloatTriple021741F8, 12);

static void copyGlobalFloatPairToGlobalTriple_021741F8()
{
    PAINTSPLASH_FUNC(0x021741F8, void);
    FloatPair021741F8* source = gabi::at<FloatPair021741F8>(0x1001C8C0u); FloatTriple021741F8* dest = gabi::at<FloatTriple021741F8>(0x100D6A00u);
    f32 first = source->mFirst; f32 second = source->mSecond;
    dest->mField0x0 = first; dest->mField0x8 = second; dest->mField0x4 = second;
}

VERIFY(0x021741F8, copyGlobalFloatPairToGlobalTriple_021741F8);
