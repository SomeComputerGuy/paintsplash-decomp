#include "paintsplash.h"

struct MaskedHolder02337C84 {
    u8 _pad0x8[0x8];
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(MaskedHolder02337C84, mField0x8, 0x8);

static u32 getField0x8Masked0x1E0_02337C84(MaskedHolder02337C84* self)
{
    PAINTSPLASH_FUNC(0x02337C84, u32, self);
    return self->mField0x8.get() & 0x1E0u;
}

VERIFY(0x02337C84, getField0x8Masked0x1E0_02337C84);
