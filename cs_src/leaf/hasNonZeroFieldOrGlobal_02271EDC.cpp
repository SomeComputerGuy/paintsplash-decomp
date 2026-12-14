#include "paintsplash.h"

struct NonZeroHolder02271EDC {
    u8 _pad0x6[0x6];
    be<u8> mField0x6;
};

PAINTSPLASH_OFFSET(NonZeroHolder02271EDC, mField0x6, 0x6);

static u32 hasNonZeroFieldOrGlobal_02271EDC(NonZeroHolder02271EDC* self)
{
    PAINTSPLASH_FUNC(0x02271EDC, u32, self);
    if (self->mField0x6 != 0)
        return 1;
    if (gabi::load<u8>(0x100B496Du) != 0)
        return 1;
    return 0;
}

VERIFY(0x02271EDC, hasNonZeroFieldOrGlobal_02271EDC);
