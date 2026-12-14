#include "paintsplash.h"

struct FloatPair02175CEC {
    be<f32> mFirst;
    be<f32> mSecond;
};

PAINTSPLASH_SIZE(FloatPair02175CEC, 8);

struct FloatTriple02175CEC {
    be<f32> mField0x0;
    be<f32> mField0x4;
    be<f32> mField0x8;
};

PAINTSPLASH_SIZE(FloatTriple02175CEC, 12);

static void copyGlobalFloatPairToGlobalTriple_02175CEC()
{
    PAINTSPLASH_FUNC(0x02175CEC, void);
    FloatPair02175CEC* source = gabi::at<FloatPair02175CEC>(0x1001CB8Cu); FloatTriple02175CEC* dest = gabi::at<FloatTriple02175CEC>(0x100D6A28u);
    f32 first = source->mFirst; f32 second = source->mSecond;
    dest->mField0x0 = first; dest->mField0x8 = second; dest->mField0x4 = second;
}

VERIFY(0x02175CEC, copyGlobalFloatPairToGlobalTriple_02175CEC);
