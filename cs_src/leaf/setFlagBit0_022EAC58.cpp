#include "paintsplash.h"

struct FlagBits022EAC58 {
    u8 _pad0xB60[0xB60];
    be<u32> mFlags;
};

PAINTSPLASH_OFFSET(FlagBits022EAC58, mFlags, 0xB60);

static void setFlagBit0_022EAC58(FlagBits022EAC58* self, u32 enabled)
{
    PAINTSPLASH_FUNC(0x022EAC58, void, self, enabled);
    if (enabled != 0)
        self->mFlags = self->mFlags | 1u;
    else
        self->mFlags = self->mFlags & ~1u;
}

VERIFY(0x022EAC58, setFlagBit0_022EAC58);
