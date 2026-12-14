#include "paintsplash.h"

struct BoolField021B6A6C {
    u8 _pad0x2903[0x2903];
    be<s8> mField0x2903;
};

PAINTSPLASH_OFFSET(BoolField021B6A6C, mField0x2903, 0x2903);

static u32 isField0x2903NonZero_021B6A6C(BoolField021B6A6C* self)
{
    PAINTSPLASH_FUNC(0x021B6A6C, u32, self);
    return self->mField0x2903 != 0 ? 1u : 0u;
}

VERIFY(0x021B6A6C, isField0x2903NonZero_021B6A6C);
