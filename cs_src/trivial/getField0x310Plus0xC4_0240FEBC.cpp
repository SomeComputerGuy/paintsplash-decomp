#include "paintsplash.h"

struct Owner0240FEBC {
    u8 _pad0x310[0x310];
    be<u32> mField0x310;
};

PAINTSPLASH_OFFSET(Owner0240FEBC, mField0x310, 0x310);

static u32 getField0x310Plus0xC4_0240FEBC(Owner0240FEBC* self)
{
    PAINTSPLASH_FUNC(0x0240FEBC, u32, self);
    return self->mField0x310 + 0xC4u;
}

VERIFY(0x0240FEBC, getField0x310Plus0xC4_0240FEBC);
