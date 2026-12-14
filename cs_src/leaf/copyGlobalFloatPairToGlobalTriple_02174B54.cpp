#include "paintsplash.h"

struct FloatPair02174B54 {
    be<f32> mFirst;
    be<f32> mSecond;
};

PAINTSPLASH_SIZE(FloatPair02174B54, 8);

struct FloatTriple02174B54 {
    be<f32> mField0x0;
    be<f32> mField0x4;
    be<f32> mField0x8;
};

PAINTSPLASH_SIZE(FloatTriple02174B54, 12);

static void copyGlobalFloatPairToGlobalTriple_02174B54()
{
    PAINTSPLASH_FUNC(0x02174B54, void);
    FloatPair02174B54* source = gabi::at<FloatPair02174B54>(0x1001C9D0u); FloatTriple02174B54* dest = gabi::at<FloatTriple02174B54>(0x100D6A0Cu);
    f32 first = source->mFirst; f32 second = source->mSecond;
    dest->mField0x0 = first; dest->mField0x8 = second; dest->mField0x4 = second;
}

VERIFY(0x02174B54, copyGlobalFloatPairToGlobalTriple_02174B54);
