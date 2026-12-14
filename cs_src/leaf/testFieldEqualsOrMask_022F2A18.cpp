#include "paintsplash.h"

struct Object022F2A18 {
    u8 _pad0x1C[0x1C];
    be<u32> mField0x1C;
};

PAINTSPLASH_OFFSET(Object022F2A18, mField0x1C, 0x1C);

static u32 testFieldEqualsOrMask_022F2A18(Object022F2A18* self)
{
    PAINTSPLASH_FUNC(0x022F2A18, u32, self);
    u32 value = (u32)self->mField0x1C ^ 1u;
    u32 count = value != 0u ? (u32)__builtin_clz(value) : 32u;
    return ((count << 27) | (count >> 5)) & 0x07FFFFFFu;
}

VERIFY(0x022F2A18, testFieldEqualsOrMask_022F2A18);
