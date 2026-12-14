#include "paintsplash.h"

struct Owner0262052C {
    u8 _pad0x20[0x20];
    be<u32> mField0x20;
};

PAINTSPLASH_OFFSET(Owner0262052C, mField0x20, 0x20);

static u32 isField0x20NonZero_0262052C(Owner0262052C* self)
{
    PAINTSPLASH_FUNC(0x0262052C, u32, self);
    return self->mField0x20 != 0u ? 1u : 0u;
}

VERIFY(0x0262052C, isField0x20NonZero_0262052C);
