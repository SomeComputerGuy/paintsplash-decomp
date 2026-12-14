#include "paintsplash.h"

struct Inner025D237C {
    u8 _pad0x0[0xCC];
    be<f32> mField0xCC;
};

struct Holder025D237C {
    u8 _pad0x0[0x04];
    gptr<Inner025D237C> mField0x04;
};

PAINTSPLASH_OFFSET(Inner025D237C, mField0xCC, 0xCC);
PAINTSPLASH_OFFSET(Holder025D237C, mField0x04, 0x04);

static f32 getField0xCC_025D237C(Holder025D237C* self)
{
    PAINTSPLASH_FUNC(0x025D237C, f32, self);
    return self->mField0x04->mField0xCC;
}

VERIFY(0x025D237C, getField0xCC_025D237C);
