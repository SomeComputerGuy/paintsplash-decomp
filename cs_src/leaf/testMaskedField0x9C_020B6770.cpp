#include "paintsplash.h"

struct Object020B6770 {
    u8 _pad0x9C[0x9C];
    be<u32> mField0x9C;
};

PAINTSPLASH_OFFSET(Object020B6770, mField0x9C, 0x9C);

static u32 testMaskedField0x9C_020B6770(Object020B6770* self)
{
    PAINTSPLASH_FUNC(0x020B6770, u32, self);
    u32 flags = self->mField0x9C;
    if ((flags & 0x04200000u) == 0u) return 1u;
    return (flags >> 22) & 1u;
}

VERIFY(0x020B6770, testMaskedField0x9C_020B6770);
