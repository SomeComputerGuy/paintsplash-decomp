#include "paintsplash.h"

struct FloatPair {
    u8 _pad0xC[0xC];
    be<f32> mField0xC;
    be<f32> mField0x10;
};

PAINTSPLASH_OFFSET(FloatPair, mField0xC, 0xC);
PAINTSPLASH_OFFSET(FloatPair, mField0x10, 0x10);

static void loadPairBumpAndTail_02288C2C(FloatPair* arg0, FloatPair* arg1)
{
    PAINTSPLASH_FUNC(0x02288C2C, void, arg0, arg1);
    FloatPair* shifted = gabi::at<FloatPair>(gabi::ea(arg1) + 0xC);
    gabi::call<void>(0x021E254C, arg0, shifted, arg1, arg0->mField0xC.get(), arg0->mField0x10.get());
}

VERIFY(0x02288C2C, loadPairBumpAndTail_02288C2C);
