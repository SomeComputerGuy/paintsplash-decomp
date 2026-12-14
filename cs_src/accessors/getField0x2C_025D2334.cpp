#include "paintsplash.h"

struct Inner025D2334 {
    u8 _pad0x0[0x2C];
    be<f32> mField0x2C;
};

struct Holder025D2334 {
    u8 _pad0x0[0x04];
    gptr<Inner025D2334> mField0x04;
};

PAINTSPLASH_OFFSET(Inner025D2334, mField0x2C, 0x2C);
PAINTSPLASH_OFFSET(Holder025D2334, mField0x04, 0x04);

static f32 getField0x2C_025D2334(Holder025D2334* self)
{
    PAINTSPLASH_FUNC(0x025D2334, f32, self);
    return self->mField0x04->mField0x2C;
}

VERIFY(0x025D2334, getField0x2C_025D2334);
