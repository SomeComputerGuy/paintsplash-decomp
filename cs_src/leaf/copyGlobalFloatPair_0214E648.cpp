#include "paintsplash.h"

struct GlobalFloatPairSource0214E648 {
    be<f32> mValues[2];
};

struct GlobalFloatTriple0214E648 {
    be<f32> mValues[3];
};

PAINTSPLASH_SIZE(GlobalFloatPairSource0214E648, 0x8);
PAINTSPLASH_SIZE(GlobalFloatTriple0214E648, 0xC);

static void copyGlobalFloatPair_0214E648()
{
    PAINTSPLASH_FUNC(0x0214E648, void);
    GlobalFloatPairSource0214E648* source = gabi::at<GlobalFloatPairSource0214E648>(0x1001A758u); GlobalFloatTriple0214E648* destination = gabi::at<GlobalFloatTriple0214E648>(0x100D5AD0u);
    destination->mValues[0] = source->mValues[0]; destination->mValues[1] = source->mValues[1]; destination->mValues[2] = source->mValues[1];
}

VERIFY(0x0214E648, copyGlobalFloatPair_0214E648);
