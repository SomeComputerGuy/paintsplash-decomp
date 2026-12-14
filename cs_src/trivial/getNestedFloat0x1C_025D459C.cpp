#include "paintsplash.h"

struct Inner025D459C {
    u8 _pad0x1C[0x1C];
    be<f32> mField0x1C;
};

struct FieldHolder025D459C {
    u8 _pad0x4[0x4];
    gptr<Inner025D459C> mField0x4;
};

PAINTSPLASH_OFFSET(Inner025D459C, mField0x1C, 0x1C);
PAINTSPLASH_OFFSET(FieldHolder025D459C, mField0x4, 0x4);

static f32 getNestedFloat0x1C_025D459C(FieldHolder025D459C* self)
{
    PAINTSPLASH_FUNC(0x025D459C, f32, self);
    return self->mField0x4->mField0x1C.get();
}

VERIFY(0x025D459C, getNestedFloat0x1C_025D459C);
