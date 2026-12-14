#include "paintsplash.h"

struct Inner025A4E28 {
    u8 _pad0x2C[0x2C];
    be<f32> mField0x2C;
};

struct FieldHolder025A4E28 {
    u8 _pad0x4[0x4];
    gptr<Inner025A4E28> mField0x4;
};

PAINTSPLASH_OFFSET(Inner025A4E28, mField0x2C, 0x2C);
PAINTSPLASH_OFFSET(FieldHolder025A4E28, mField0x4, 0x4);

static f32 getNestedFloat0x2C_025A4E28(FieldHolder025A4E28* self)
{
    PAINTSPLASH_FUNC(0x025A4E28, f32, self);
    return self->mField0x4->mField0x2C.get();
}

VERIFY(0x025A4E28, getNestedFloat0x2C_025A4E28);
