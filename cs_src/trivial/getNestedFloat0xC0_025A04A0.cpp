#include "paintsplash.h"

struct Inner025A04A0 {
    u8 _pad0xC0[0xC0];
    be<f32> mField0xC0;
};

struct FieldHolder025A04A0 {
    u8 _pad0x4[0x4];
    gptr<Inner025A04A0> mField0x4;
};

PAINTSPLASH_OFFSET(Inner025A04A0, mField0xC0, 0xC0);
PAINTSPLASH_OFFSET(FieldHolder025A04A0, mField0x4, 0x4);

static f32 getNestedFloat0xC0_025A04A0(FieldHolder025A04A0* self)
{
    PAINTSPLASH_FUNC(0x025A04A0, f32, self);
    return self->mField0x4->mField0xC0.get();
}

VERIFY(0x025A04A0, getNestedFloat0xC0_025A04A0);
