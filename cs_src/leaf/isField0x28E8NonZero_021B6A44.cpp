#include "paintsplash.h"

struct BoolField021B6A44 {
    u8 _pad0x28E8[0x28E8];
    be<s8> mField0x28E8;
};

PAINTSPLASH_OFFSET(BoolField021B6A44, mField0x28E8, 0x28E8);

static u32 isField0x28E8NonZero_021B6A44(BoolField021B6A44* self)
{
    PAINTSPLASH_FUNC(0x021B6A44, u32, self);
    return self->mField0x28E8 != 0 ? 1u : 0u;
}

VERIFY(0x021B6A44, isField0x28E8NonZero_021B6A44);
