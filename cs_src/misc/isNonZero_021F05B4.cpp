#include "paintsplash.h"

struct NonZeroWord021F05B4 {
    u8 _pad0x4[0x4];
    be<u32> mField0x4;
};

PAINTSPLASH_OFFSET(NonZeroWord021F05B4, mField0x4, 0x4);

static u32 isNonZero_021F05B4(NonZeroWord021F05B4* self)
{
    PAINTSPLASH_FUNC(0x021F05B4, u32, self);
    return self->mField0x4 != 0 ? 1u : 0u;
}

VERIFY(0x021F05B4, isNonZero_021F05B4);
