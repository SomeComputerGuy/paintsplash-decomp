#include "paintsplash.h"

struct Holder020A73F4 {
    u8 _pad0xC[0xC];
    be<u32> mField0xC;
};

PAINTSPLASH_OFFSET(Holder020A73F4, mField0xC, 0xC);

static u32 getField0xCBitByFlag020A73F4020A73F4(Holder020A73F4* self)
{
    PAINTSPLASH_FUNC(0x020A73F4, u32, self);
    if ((self->mField0xC.get() & 0x20000000u) == 0u) return gabi::call<u32>(0x020A72D8, self);
    return gabi::call<u32>(0x020A7364, self);
}

VERIFY(0x020A73F4, getField0xCBitByFlag020A73F4020A73F4);
