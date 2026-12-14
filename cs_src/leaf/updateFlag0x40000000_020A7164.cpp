#include "paintsplash.h"

struct Object020A7164 {
    u8 _pad0xC[0xC];
    be<u32> mFlags0xC;
};

PAINTSPLASH_OFFSET(Object020A7164, mFlags0xC, 0xC);

static s32 updateFlag0x40000000_020A7164(Object020A7164* self, u32 value)
{
    PAINTSPLASH_FUNC(0x020A7164, s32, self, value);
    if ((self->mFlags0xC & 0x20000000u) == 0) return -1;
    self->mFlags0xC = (value & 1u) != 0 ? (self->mFlags0xC | 0x40000000u) : (self->mFlags0xC & ~0x40000000u);
    return 0;
}

VERIFY(0x020A7164, updateFlag0x40000000_020A7164);
