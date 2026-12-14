#include "paintsplash.h"

struct GlobalFloatPairSource021C8F28 {
    be<f32> mValues[2];
};

struct GlobalFloatTriple021C8F28 {
    be<f32> mValues[3];
};

static void copyGlobalFloatPair_021C8F28()
{
    PAINTSPLASH_FUNC(0x021C8F28, void);
    GlobalFloatPairSource021C8F28* source = gabi::at<GlobalFloatPairSource021C8F28>(0x10021958u);
    GlobalFloatTriple021C8F28* destination = gabi::at<GlobalFloatTriple021C8F28>(0x100D6CD8u);
    destination->mValues[0] = source->mValues[0]; destination->mValues[1] = source->mValues[1]; destination->mValues[2] = source->mValues[1];
}

VERIFY(0x021C8F28, copyGlobalFloatPair_021C8F28);
