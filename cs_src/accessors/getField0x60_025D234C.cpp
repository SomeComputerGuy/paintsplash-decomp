#include "paintsplash.h"

struct Inner025D234C {
    u8 _pad0x0[0x60];
    be<f32> mField0x60;
};

struct Holder025D234C {
    u8 _pad0x0[0x04];
    gptr<Inner025D234C> mField0x04;
};

PAINTSPLASH_OFFSET(Inner025D234C, mField0x60, 0x60);
PAINTSPLASH_OFFSET(Holder025D234C, mField0x04, 0x04);

static f32 getField0x60_025D234C(Holder025D234C* self)
{
    PAINTSPLASH_FUNC(0x025D234C, f32, self);
    return self->mField0x04->mField0x60;
}

VERIFY(0x025D234C, getField0x60_025D234C);
