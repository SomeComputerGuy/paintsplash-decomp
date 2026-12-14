#include "paintsplash.h"

struct NonZeroHolder02271EB0 {
    u8 _pad0x7[0x7];
    be<u8> mField0x7;
};

PAINTSPLASH_OFFSET(NonZeroHolder02271EB0, mField0x7, 0x7);

static u32 hasNonZeroFieldOrGlobal_02271EB0(NonZeroHolder02271EB0* self)
{
    PAINTSPLASH_FUNC(0x02271EB0, u32, self);
    if (self->mField0x7 != 0)
        return 1;
    if (gabi::load<u8>(0x100B496Eu) != 0)
        return 1;
    return 0;
}

VERIFY(0x02271EB0, hasNonZeroFieldOrGlobal_02271EB0);
