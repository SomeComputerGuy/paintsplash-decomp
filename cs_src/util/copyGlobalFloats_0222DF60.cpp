#include "paintsplash.h"

struct FloatPairSource0222DF60 {
    be<f32> mFirst;
    be<f32> mSecond;
};

struct FloatTripleDest0222DF60 {
    be<f32> mField0x0;
    be<f32> mField0x4;
    be<f32> mField0x8;
};

static void copyGlobalFloats_0222DF60()
{
    PAINTSPLASH_FUNC(0x0222DF60, void);
    FloatPairSource0222DF60* source = gabi::at<FloatPairSource0222DF60>(0x10028220); FloatTripleDest0222DF60* dest = gabi::at<FloatTripleDest0222DF60>(0x10125EC4);
    f32 first = source->mFirst; f32 second = source->mSecond;
    dest->mField0x0 = first; dest->mField0x4 = second; dest->mField0x8 = second;
}

VERIFY(0x0222DF60, copyGlobalFloats_0222DF60);
