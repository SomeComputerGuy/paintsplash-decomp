#include "paintsplash.h"

struct Inner025D231C {
    u8 _pad0x0[0x28];
    be<f32> mField0x28;
};

struct Holder025D231C {
    u8 _pad0x0[0x04];
    gptr<Inner025D231C> mField0x04;
};

PAINTSPLASH_OFFSET(Inner025D231C, mField0x28, 0x28);
PAINTSPLASH_OFFSET(Holder025D231C, mField0x04, 0x04);

static f32 getField0x28_025D231C(Holder025D231C* self)
{
    PAINTSPLASH_FUNC(0x025D231C, f32, self);
    return self->mField0x04->mField0x28;
}

VERIFY(0x025D231C, getField0x28_025D231C);
