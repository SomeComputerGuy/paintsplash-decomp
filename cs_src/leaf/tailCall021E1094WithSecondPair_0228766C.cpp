#include "paintsplash.h"

struct FloatPair {
    u8 _pad0xC[0xC];
    be<f32> mField0xC;
    be<f32> mField0x10;
};

PAINTSPLASH_OFFSET(FloatPair, mField0xC, 0xC);
PAINTSPLASH_OFFSET(FloatPair, mField0x10, 0x10);

static u32 tailCall021E1094WithSecondPair_0228766C(FloatPair* arg0, FloatPair* arg1)
{
    PAINTSPLASH_FUNC(0x0228766C, u32, arg0, arg1);
    FloatPair* shifted = gabi::at<FloatPair>(gabi::ea(arg0) + 0xC);
    return gabi::call<u32>(0x021E1094, arg0, shifted, arg1, (f32)arg1->mField0xC, (f32)arg1->mField0x10);
}

VERIFY(0x0228766C, tailCall021E1094WithSecondPair_0228766C);
