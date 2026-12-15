#include "paintsplash.h"

struct FloatTriple0217B9B4 {
    be<f32> mValues[3];
};

PAINTSPLASH_SIZE(FloatTriple0217B9B4, 0xC);

static void copyGlobalFloatTriple_0217B9B4()
{
    PAINTSPLASH_FUNC(0x0217B9B4, void);
    FloatTriple0217B9B4* source = gabi::at<FloatTriple0217B9B4>(0x1001D210u), *dest = gabi::at<FloatTriple0217B9B4>(0x100D6A74u);
    dest->mValues[0] = source->mValues[0], dest->mValues[1] = source->mValues[1], dest->mValues[2] = source->mValues[2];
}

VERIFY(0x0217B9B4, copyGlobalFloatTriple_0217B9B4);
