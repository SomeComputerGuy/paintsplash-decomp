#include "paintsplash.h"

struct Inner025A0180 {
    u8 _pad0xC0[0xC0];
    be<f32> mField0xC0;
};

struct FieldHolder025A0180 {
    u8 _pad0x4[0x4];
    gptr<Inner025A0180> mField0x4;
};

PAINTSPLASH_OFFSET(Inner025A0180, mField0xC0, 0xC0);
PAINTSPLASH_OFFSET(FieldHolder025A0180, mField0x4, 0x4);

static f32 getNestedFloat0xC0_025A0180(FieldHolder025A0180* self)
{
    PAINTSPLASH_FUNC(0x025A0180, f32, self);
    return self->mField0x4->mField0xC0.get();
}

VERIFY(0x025A0180, getNestedFloat0xC0_025A0180);
