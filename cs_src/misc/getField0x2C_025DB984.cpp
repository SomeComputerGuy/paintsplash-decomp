#include "paintsplash.h"

struct Inner025DB984 {
    u8 _pad0x2C[0x2C];
    be<f32> mField0x2C;
};

struct Owner025DB984 {
    u8 _pad0x4[0x4];
    gptr<Inner025DB984> mInner;
};

PAINTSPLASH_OFFSET(Inner025DB984, mField0x2C, 0x2C);
PAINTSPLASH_OFFSET(Owner025DB984, mInner, 0x4);

static f32 getField0x2C_025DB984(Owner025DB984* self)
{
    PAINTSPLASH_FUNC(0x025DB984, f32, self);
    return self->mInner->mField0x2C;
}

VERIFY(0x025DB984, getField0x2C_025DB984);
