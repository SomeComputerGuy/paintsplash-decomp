#include "paintsplash.h"

struct GlobalFloatPairSource021C3494 {
    be<f32> mValues[2];
};

struct GlobalFloatTriple021C3494 {
    be<f32> mValues[3];
};

static void copyGlobalFloatPair_021C3494()
{
    PAINTSPLASH_FUNC(0x021C3494, void);
    GlobalFloatPairSource021C3494* source = gabi::at<GlobalFloatPairSource021C3494>(0x100214F4u);
    GlobalFloatTriple021C3494* destination = gabi::at<GlobalFloatTriple021C3494>(0x100D6B40u);
    destination->mValues[0] = source->mValues[0]; destination->mValues[1] = source->mValues[1]; destination->mValues[2] = source->mValues[1];
}

VERIFY(0x021C3494, copyGlobalFloatPair_021C3494);
