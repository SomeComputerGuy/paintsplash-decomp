#include "paintsplash.h"

struct DerefField104Inner02271B3C {
    be<u32> mField0x0;
};

struct DerefField104_02271B3C {
    u8 _pad0x104[0x104];
    gptr<DerefField104Inner02271B3C> mField0x104;
};

PAINTSPLASH_OFFSET(DerefField104_02271B3C, mField0x104, 0x104);
PAINTSPLASH_OFFSET(DerefField104Inner02271B3C, mField0x0, 0x0);

static u32 getField0x104Deref_02271B3C(DerefField104_02271B3C* self)
{
    PAINTSPLASH_FUNC(0x02271B3C, u32, self);
    return self->mField0x104->mField0x0;
}

VERIFY(0x02271B3C, getField0x104Deref_02271B3C);
