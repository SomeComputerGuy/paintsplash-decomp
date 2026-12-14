#include "paintsplash.h"

struct GlobalFloatPairSource021C67D4 {
    be<f32> mValues[2];
};

struct GlobalFloatTriple021C67D4 {
    be<f32> mValues[3];
};

static void copyGlobalFloatPair_021C67D4()
{
    PAINTSPLASH_FUNC(0x021C67D4, void);
    GlobalFloatPairSource021C67D4* source = gabi::at<GlobalFloatPairSource021C67D4>(0x100217C4u);
    GlobalFloatTriple021C67D4* destination = gabi::at<GlobalFloatTriple021C67D4>(0x100D6B4Cu);
    destination->mValues[0] = source->mValues[0]; destination->mValues[1] = source->mValues[1]; destination->mValues[2] = source->mValues[1];
}

VERIFY(0x021C67D4, copyGlobalFloatPair_021C67D4);
