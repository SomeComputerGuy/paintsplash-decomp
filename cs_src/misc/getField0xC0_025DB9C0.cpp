#include "paintsplash.h"

struct Inner025DB9C0 {
    u8 _pad0xC0[0xC0];
    be<f32> mField0xC0;
};

struct Owner025DB9C0 {
    u8 _pad0x4[0x4];
    gptr<Inner025DB9C0> mInner;
};

PAINTSPLASH_OFFSET(Inner025DB9C0, mField0xC0, 0xC0);
PAINTSPLASH_OFFSET(Owner025DB9C0, mInner, 0x4);

static f32 getField0xC0_025DB9C0(Owner025DB9C0* self)
{
    PAINTSPLASH_FUNC(0x025DB9C0, f32, self);
    return self->mInner->mField0xC0;
}

VERIFY(0x025DB9C0, getField0xC0_025DB9C0);
