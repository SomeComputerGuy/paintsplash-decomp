#include "paintsplash.h"

struct Owner021B6A80 {
    u8 _pad0x28F4[0x28F4];
    be<s8> mField0x28F4;
};

PAINTSPLASH_OFFSET(Owner021B6A80, mField0x28F4, 0x28F4);

static u32 isSignedByteField0x28F4NonZero_021B6A80(Owner021B6A80* self)
{
    PAINTSPLASH_FUNC(0x021B6A80, u32, self);
    return self->mField0x28F4 != 0 ? 1u : 0u;
}

VERIFY(0x021B6A80, isSignedByteField0x28F4NonZero_021B6A80);
