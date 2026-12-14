#include "paintsplash.h"

struct Object020A670C {
    be<u32> mField0x0;
    u8 _pad0xC[0xC - 4];
    be<u32> mFlags0xC;
};

PAINTSPLASH_OFFSET(Object020A670C, mField0x0, 0);
PAINTSPLASH_OFFSET(Object020A670C, mFlags0xC, 0xC);

static u32 isField0NonZeroOrFlagSet_020A670C(Object020A670C* self)
{
    PAINTSPLASH_FUNC(0x020A670C, u32, self);
    if ((s32)self->mField0x0 != 0 || (self->mFlags0xC & 0x20000000u) != 0) return 1;
    return 0;
}

VERIFY(0x020A670C, isField0NonZeroOrFlagSet_020A670C);
