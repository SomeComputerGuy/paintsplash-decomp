#include "paintsplash.h"

struct FloatSources0217558C {
    be<f32> mSecond;
    u8 _pad0x4[0x14];
    be<f32> mFirst;
};

PAINTSPLASH_OFFSET(FloatSources0217558C, mFirst, 0x18);
PAINTSPLASH_SIZE(FloatSources0217558C, 0x1C);

struct FloatTriple0217558C {
    be<f32> mField0x0;
    be<f32> mField0x4;
    be<f32> mField0x8;
};

PAINTSPLASH_SIZE(FloatTriple0217558C, 12);

static void copyGlobalFloatPairToGlobalTriple_0217558C()
{
    PAINTSPLASH_FUNC(0x0217558C, void);
    FloatSources0217558C* source = gabi::at<FloatSources0217558C>(0x1001CAE8u); FloatTriple0217558C* dest = gabi::at<FloatTriple0217558C>(0x100D6A1Cu);
    f32 first = source->mFirst; f32 second = source->mSecond;
    dest->mField0x0 = first; dest->mField0x8 = second; dest->mField0x4 = second;
}

VERIFY(0x0217558C, copyGlobalFloatPairToGlobalTriple_0217558C);
