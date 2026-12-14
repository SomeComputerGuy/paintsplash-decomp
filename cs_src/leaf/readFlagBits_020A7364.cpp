#include "paintsplash.h"

struct Object020A7364 {
    u8 _pad0xC[0xC];
    be<u32> mFlags0xC;
};

PAINTSPLASH_OFFSET(Object020A7364, mFlags0xC, 0xC);

static u32 readFlagBits_020A7364(Object020A7364* self)
{
    PAINTSPLASH_FUNC(0x020A7364, u32, self);
    u32 flags = self->mFlags0xC;
    if ((flags & 0x20000000u) == 0u) return 0u;
    return (flags >> 30) & 1u;
}

VERIFY(0x020A7364, readFlagBits_020A7364);
