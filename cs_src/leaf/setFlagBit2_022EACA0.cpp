#include "paintsplash.h"

struct FlagBits022EACA0 {
    u8 _pad0xB60[0xB60];
    be<u32> mFlags;
};

PAINTSPLASH_OFFSET(FlagBits022EACA0, mFlags, 0xB60);

static void setFlagBit2_022EACA0(FlagBits022EACA0* self, u32 enabled)
{
    PAINTSPLASH_FUNC(0x022EACA0, void, self, enabled);
    if (enabled != 0)
        self->mFlags = self->mFlags | 4u;
    else
        self->mFlags = self->mFlags & ~4u;
}

VERIFY(0x022EACA0, setFlagBit2_022EACA0);
