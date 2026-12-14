#include "paintsplash.h"

struct Inner025D23CC {
    u8 _pad0x0[0x98];
    be<f32> mField0x98;
};

struct Holder025D23CC {
    u8 _pad0x0[0x04];
    gptr<Inner025D23CC> mField0x04;
};

PAINTSPLASH_OFFSET(Inner025D23CC, mField0x98, 0x98);
PAINTSPLASH_OFFSET(Holder025D23CC, mField0x04, 0x04);

static f32 getField0x98_025D23CC(Holder025D23CC* self)
{
    PAINTSPLASH_FUNC(0x025D23CC, f32, self);
    return self->mField0x04->mField0x98;
}

VERIFY(0x025D23CC, getField0x98_025D23CC);
