#include "paintsplash.h"

struct Object025E840C {
    u8 _pad0x8[0x8];
    be<u32> mField0x8;
    u8 _pad0xC[0x4];
    be<s32> mField0x10;
};

PAINTSPLASH_OFFSET(Object025E840C, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Object025E840C, mField0x10, 0x10);

static u32 isField0x10PositiveWhenField0x8NonZero_025E840C(Object025E840C* self)
{
    PAINTSPLASH_FUNC(0x025E840C, u32, self);
    if (self->mField0x8 == 0u) return 0u;
    return self->mField0x10 > 0 ? 1u : 0u;
}

VERIFY(0x025E840C, isField0x10PositiveWhenField0x8NonZero_025E840C);
