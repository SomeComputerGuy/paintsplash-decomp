#include "paintsplash.h"

struct BoolField021B6A30 {
    u8 _pad0x2912[0x2912];
    be<s8> mField0x2912;
};

PAINTSPLASH_OFFSET(BoolField021B6A30, mField0x2912, 0x2912);

static u32 isField0x2912NonZero_021B6A30(BoolField021B6A30* self)
{
    PAINTSPLASH_FUNC(0x021B6A30, u32, self);
    return self->mField0x2912 != 0 ? 1u : 0u;
}

VERIFY(0x021B6A30, isField0x2912NonZero_021B6A30);
