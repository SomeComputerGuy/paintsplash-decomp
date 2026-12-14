#include "paintsplash.h"

struct FlagBits022EAC7C {
    u8 _pad0xB60[0xB60];
    be<u32> mFlags;
};

PAINTSPLASH_OFFSET(FlagBits022EAC7C, mFlags, 0xB60);

static void setFlagBit1_022EAC7C(FlagBits022EAC7C* self, u32 enabled)
{
    PAINTSPLASH_FUNC(0x022EAC7C, void, self, enabled);
    if (enabled != 0)
        self->mFlags = self->mFlags | 2u;
    else
        self->mFlags = self->mFlags & ~2u;
}

VERIFY(0x022EAC7C, setFlagBit1_022EAC7C);
