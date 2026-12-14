#include "paintsplash.h"

struct Subobject02658D0C {
    be<u32> mField0x0;
};

struct Owner02658D0C {
    u8 _pad0x8[0x8];
    gptr<Subobject02658D0C> mField0x8;
};

PAINTSPLASH_OFFSET(Owner02658D0C, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Subobject02658D0C, mField0x0, 0x0);

static u32 getNestedField0x0_02658D0C(Owner02658D0C* self)
{
    PAINTSPLASH_FUNC(0x02658D0C, u32, self);
    return self->mField0x8->mField0x0;
}

VERIFY(0x02658D0C, getNestedField0x0_02658D0C);
