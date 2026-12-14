#include "paintsplash.h"

struct MaskedFlags02247348 {
    u8 _pad0x04[0x04];
    be<u32> mMaskSource0x04;
    be<u32> mFlags0x08;
};

PAINTSPLASH_OFFSET(MaskedFlags02247348, mMaskSource0x04, 0x04);
PAINTSPLASH_OFFSET(MaskedFlags02247348, mFlags0x08, 0x08);

static u32 hasUnmaskedBits_02247348(MaskedFlags02247348* self)
{
    PAINTSPLASH_FUNC(0x02247348, u32, self);
    u32 source = self->mMaskSource0x04;
    u32 mask = (s32)source == -1 || (source & 0x20u) != 0 ? 0u : (1u << (source & 31u));
    return (self->mFlags0x08 & ~mask) != 0 ? 1u : 0u;
}

VERIFY(0x02247348, hasUnmaskedBits_02247348);
