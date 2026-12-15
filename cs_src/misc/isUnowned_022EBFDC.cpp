#include "paintsplash.h"

struct Owner022EBFDC {
    u8 _pad0xC1F[0xC1F];
    be<u8> mFlag0xC1F;
    u8 _pad0xF24[0x304];
    be<u32> mOwner0xF24;
};

PAINTSPLASH_OFFSET(Owner022EBFDC, mFlag0xC1F, 0xC1F);
PAINTSPLASH_OFFSET(Owner022EBFDC, mOwner0xF24, 0xF24);

static u32 isUnowned_022EBFDC(Owner022EBFDC* self, u32 other)
{
    PAINTSPLASH_FUNC(0x022EBFDC, u32, self, other);
    if (self->mFlag0xC1F != 0)
        return 0;
    if (gabi::ea(self) == other)
        return 0;
    if (self->mOwner0xF24 == other)
        return 0;
    return 1;
}

VERIFY(0x022EBFDC, isUnowned_022EBFDC);
