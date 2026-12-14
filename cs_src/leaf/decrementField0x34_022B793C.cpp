#include "paintsplash.h"

struct Counter022B793C {
    u8 _pad0x34[0x34];
    be<u32> mField0x34;
};

PAINTSPLASH_OFFSET(Counter022B793C, mField0x34, 0x34);

static u32 decrementField0x34_022B793C(Counter022B793C* self)
{
    PAINTSPLASH_FUNC(0x022B793C, u32, self);
    u32 value = self->mField0x34 - 1;
    self->mField0x34 = value;
    return ((value | (value - 1)) >> 31) & 1u;
}

VERIFY(0x022B793C, decrementField0x34_022B793C);
