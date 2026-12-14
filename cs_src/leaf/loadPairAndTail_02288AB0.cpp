#include "paintsplash.h"

struct FloatPair {
    u8 _pad0xC[0xC];
    be<f32> mField0xC;
    be<f32> mField0x10;
};

PAINTSPLASH_OFFSET(FloatPair, mField0xC, 0xC);
PAINTSPLASH_OFFSET(FloatPair, mField0x10, 0x10);

static void loadPairAndTail_02288AB0(FloatPair* arg0, FloatPair* arg1)
{
    PAINTSPLASH_FUNC(0x02288AB0, void, arg0, arg1);
    gabi::call<void>(0x021E3504, arg0, arg1, arg0->mField0xC.get(), arg0->mField0x10.get(), arg1->mField0xC.get(), arg1->mField0x10.get());
}

VERIFY(0x02288AB0, loadPairAndTail_02288AB0);
