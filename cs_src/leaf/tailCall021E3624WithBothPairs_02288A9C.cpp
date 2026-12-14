#include "paintsplash.h"

struct FloatPair {
    u8 _pad0xC[0xC];
    be<f32> mField0xC;
    be<f32> mField0x10;
};

PAINTSPLASH_OFFSET(FloatPair, mField0xC, 0xC);
PAINTSPLASH_OFFSET(FloatPair, mField0x10, 0x10);

PAINTSPLASH_OPAQUE(Object02288A9C);

static u32 tailCall021E3624WithBothPairs_02288A9C(FloatPair* arg0, FloatPair* arg1, Object02288A9C* arg2)
{
    PAINTSPLASH_FUNC(0x02288A9C, u32, arg0, arg1, arg2);
    return gabi::call<u32>(0x021E3624, arg0, arg1, arg2, (f32)arg0->mField0xC, (f32)arg0->mField0x10, (f32)arg1->mField0xC, (f32)arg1->mField0x10);
}

VERIFY(0x02288A9C, tailCall021E3624WithBothPairs_02288A9C);
