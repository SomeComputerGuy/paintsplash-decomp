#include "paintsplash.h"

struct Self02133F90 {
    u8 _pad0x124[0x124];
    be<u32> mField0x124;
};

PAINTSPLASH_OFFSET(Self02133F90, mField0x124, 0x124);

static u32 isField0x124NonZero_02133F90(Self02133F90* self)
{
    PAINTSPLASH_FUNC(0x02133F90, u32, self);
    return self->mField0x124 != 0u ? 1u : 0u;
}

VERIFY(0x02133F90, isField0x124NonZero_02133F90);
