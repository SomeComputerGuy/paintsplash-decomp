#include "paintsplash.h"

struct Owner02320730 {
    u8 _pad0x97C[0x97C];
    be<u32> mField0x97C;
};

PAINTSPLASH_OFFSET(Owner02320730, mField0x97C, 0x97C);

static u32 getBit1OfField0x97C_02320730(Owner02320730* self)
{
    PAINTSPLASH_FUNC(0x02320730, u32, self);
    return (self->mField0x97C >> 1) & 1u;
}

VERIFY(0x02320730, getBit1OfField0x97C_02320730);
