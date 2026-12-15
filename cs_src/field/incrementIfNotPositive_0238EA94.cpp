#include "paintsplash.h"

struct Counter0238EA94 {
    u8 _pad0x64[0x64];
    be<u32> mField0x64;
};

PAINTSPLASH_OFFSET(Counter0238EA94, mField0x64, 0x64);

static void incrementIfNotPositive_0238EA94(Counter0238EA94* self)
{
    PAINTSPLASH_FUNC(0x0238EA94, void, self);
    if ((s32)self->mField0x64 <= 0)
        self->mField0x64 = (u32)self->mField0x64 + 1u;
}

VERIFY(0x0238EA94, incrementIfNotPositive_0238EA94);
