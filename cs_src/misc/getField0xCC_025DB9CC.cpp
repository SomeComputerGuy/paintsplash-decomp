#include "paintsplash.h"

struct Inner025DB9CC {
    u8 _pad0xCC[0xCC];
    be<f32> mField0xCC;
};

struct Owner025DB9CC {
    u8 _pad0x4[0x4];
    gptr<Inner025DB9CC> mInner;
};

PAINTSPLASH_OFFSET(Inner025DB9CC, mField0xCC, 0xCC);
PAINTSPLASH_OFFSET(Owner025DB9CC, mInner, 0x4);

static f32 getField0xCC_025DB9CC(Owner025DB9CC* self)
{
    PAINTSPLASH_FUNC(0x025DB9CC, f32, self);
    return self->mInner->mField0xCC;
}

VERIFY(0x025DB9CC, getField0xCC_025DB9CC);
