#include "paintsplash.h"

struct GlobalFloatPairSource021B62E0 {
    be<f32> mValues[2];
};

struct GlobalFloatTriple021B62E0 {
    be<f32> mValues[3];
};

static void copyGlobalFloatPair_021B62E0()
{
    PAINTSPLASH_FUNC(0x021B62E0, void);
    GlobalFloatPairSource021B62E0* source = gabi::at<GlobalFloatPairSource021B62E0>(0x10020D78u);
    GlobalFloatTriple021B62E0* destination = gabi::at<GlobalFloatTriple021B62E0>(0x100D6B2Cu);
    destination->mValues[0] = source->mValues[0]; destination->mValues[1] = source->mValues[1]; destination->mValues[2] = source->mValues[1];
}

VERIFY(0x021B62E0, copyGlobalFloatPair_021B62E0);
