#include "paintsplash.h"

struct Flags02337AA8 {
    u8 _pad0x4[4];
    be<u32> mField0x4;
};

PAINTSPLASH_OFFSET(Flags02337AA8, mField0x4, 0x4);

static u32 getLowBit_02337AA8(Flags02337AA8* self)
{
    PAINTSPLASH_FUNC(0x02337AA8, u32, self);
    return ((u32)self->mField0x4 & 1u) ? 0u : 1u;
}

VERIFY(0x02337AA8, getLowBit_02337AA8);
