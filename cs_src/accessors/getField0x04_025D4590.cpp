#include "paintsplash.h"

struct Inner025D4590 {
    u8 _pad0x0[0x04];
    be<f32> mField0x04;
};

struct Holder025D4590 {
    u8 _pad0x0[0x04];
    gptr<Inner025D4590> mField0x04;
};

PAINTSPLASH_OFFSET(Inner025D4590, mField0x04, 0x04);
PAINTSPLASH_OFFSET(Holder025D4590, mField0x04, 0x04);

static f32 getField0x04_025D4590(Holder025D4590* self)
{
    PAINTSPLASH_FUNC(0x025D4590, f32, self);
    return self->mField0x04->mField0x04;
}

VERIFY(0x025D4590, getField0x04_025D4590);
