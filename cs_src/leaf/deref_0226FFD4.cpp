#include "paintsplash.h"

struct DerefField108Inner0226FFD4 {
    be<u32> mField0x0;
};

struct DerefField108_0226FFD4 {
    u8 _pad0x108[0x108];
    gptr<DerefField108Inner0226FFD4> mField0x108;
};

PAINTSPLASH_OFFSET(DerefField108_0226FFD4, mField0x108, 0x108);
PAINTSPLASH_OFFSET(DerefField108Inner0226FFD4, mField0x0, 0x0);

static u32 getField0x108Deref_0226FFD4(DerefField108_0226FFD4* self)
{
    PAINTSPLASH_FUNC(0x0226FFD4, u32, self);
    return self->mField0x108->mField0x0;
}

VERIFY(0x0226FFD4, getField0x108Deref_0226FFD4);
