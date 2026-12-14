#include "paintsplash.h"

struct Object0263BE60 {
    u8 _pad0x4[0x4];
    be<u32> mField0x4;
    u8 _pad0x8[0x10 - 0x8];
    be<s32> mField0x10;
};

PAINTSPLASH_OFFSET(Object0263BE60, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Object0263BE60, mField0x10, 0x10);

static u32 isField0x4ZeroAndField0x10IsMinusOne_0263BE60(Object0263BE60* self)
{
    PAINTSPLASH_FUNC(0x0263BE60, u32, self);
    if (self->mField0x4 != 0u) return 0u;
    return self->mField0x10 == -1 ? 1u : 0u;
}

VERIFY(0x0263BE60, isField0x4ZeroAndField0x10IsMinusOne_0263BE60);
