#include "paintsplash.h"

struct FloatPair {
    u8 _pad0xC[0xC];
    be<f32> mField0xC;
    be<f32> mField0x10;
};

PAINTSPLASH_OFFSET(FloatPair, mField0xC, 0xC);
PAINTSPLASH_OFFSET(FloatPair, mField0x10, 0x10);

static u32 tailCall021E1B68WithShiftedArgs_02288300(FloatPair* arg0, FloatPair* arg1)
{
    PAINTSPLASH_FUNC(0x02288300, u32, arg0, arg1);
    return gabi::call<u32>(0x021E1B68, gabi::at<FloatPair>(gabi::ea(arg0) + 0xC), arg0, gabi::at<FloatPair>(gabi::ea(arg1) + 0xC), arg1);
}

VERIFY(0x02288300, tailCall021E1B68WithShiftedArgs_02288300);
