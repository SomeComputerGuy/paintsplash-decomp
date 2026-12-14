#include "paintsplash.h"

struct FloatPair {
    u8 _pad0xC[0xC];
    be<f32> mField0xC;
    be<f32> mField0x10;
};

PAINTSPLASH_OFFSET(FloatPair, mField0xC, 0xC);
PAINTSPLASH_OFFSET(FloatPair, mField0x10, 0x10);

static u32 tailCall021E141CWithSwappedArgs_02288218(FloatPair* arg0, FloatPair* arg1)
{
    PAINTSPLASH_FUNC(0x02288218, u32, arg0, arg1);
    FloatPair* shifted = gabi::at<FloatPair>(gabi::ea(arg0) + 0xC);
    return gabi::call<u32>(0x021E141C, arg1, arg0, shifted);
}

VERIFY(0x02288218, tailCall021E141CWithSwappedArgs_02288218);
