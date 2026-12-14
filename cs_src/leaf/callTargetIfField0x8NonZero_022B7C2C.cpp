#include "paintsplash.h"

struct Object022B7C2C {
    u8 _pad0x8[0x8];
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(Object022B7C2C, mField0x8, 8);

static u32 callTargetIfField0x8NonZero_022B7C2C(Object022B7C2C* self)
{
    PAINTSPLASH_FUNC(0x022B7C2C, u32, self);
    u32 field = self->mField0x8;
    if (field == 0) return 1;
    return gabi::call<u32>(0x0233A9A8, field);
}

VERIFY(0x022B7C2C, callTargetIfField0x8NonZero_022B7C2C);
