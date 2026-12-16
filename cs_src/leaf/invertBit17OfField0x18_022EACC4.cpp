#include "paintsplash.h"

struct Holder022EACC4 {
    u8 _pad0x18[0x18];
    be<u32> mField0x18;
};

PAINTSPLASH_OFFSET(Holder022EACC4, mField0x18, 0x18);

static u32 invertBit17OfField0x18_022EACC4(Holder022EACC4* self)
{
    PAINTSPLASH_FUNC(0x022EACC4, u32, self);
    Holder022EACC4* holder = gabi::call<Holder022EACC4*>(0x02261E6C, self);
    return (((holder->mField0x18 >> 17) & 1u) ^ 1u) & 0xFFu;
}

VERIFY(0x022EACC4, invertBit17OfField0x18_022EACC4);
