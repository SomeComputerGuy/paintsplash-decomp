#include "paintsplash.h"

struct FlaggedObject020A72D8 {
    u8 _pad0xC[0xC];
    be<u32> mFlags;
};

PAINTSPLASH_OFFSET(FlaggedObject020A72D8, mFlags, 0xC);

static u32 getSelectedBit_020A72D8(FlaggedObject020A72D8* self)
{
    PAINTSPLASH_FUNC(0x020A72D8, u32, self);
    u32 flags = self->mFlags;
    if ((flags & 0x20000000u) != 0u) return (flags >> 28) & 1u;
    return (flags >> 30) & 1u;
}

VERIFY(0x020A72D8, getSelectedBit_020A72D8);
