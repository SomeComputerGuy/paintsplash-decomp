#include "paintsplash.h"

struct Inner025BFC7C {
    u8 _pad0x2C[0x2C];
    be<f32> mField0x2C;
};

struct FieldHolder025BFC7C {
    u8 _pad0x4[0x4];
    gptr<Inner025BFC7C> mField0x4;
};

PAINTSPLASH_OFFSET(Inner025BFC7C, mField0x2C, 0x2C);
PAINTSPLASH_OFFSET(FieldHolder025BFC7C, mField0x4, 0x4);

static f32 getNestedFloat0x2C_025BFC7C(FieldHolder025BFC7C* self)
{
    PAINTSPLASH_FUNC(0x025BFC7C, f32, self);
    return self->mField0x4->mField0x2C.get();
}

VERIFY(0x025BFC7C, getNestedFloat0x2C_025BFC7C);
