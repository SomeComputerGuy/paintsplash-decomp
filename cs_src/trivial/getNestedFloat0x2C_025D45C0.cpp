#include "paintsplash.h"

struct Inner025D45C0 {
    u8 _pad0x2C[0x2C];
    be<f32> mField0x2C;
};

struct FieldHolder025D45C0 {
    u8 _pad0x4[0x4];
    gptr<Inner025D45C0> mField0x4;
};

PAINTSPLASH_OFFSET(Inner025D45C0, mField0x2C, 0x2C);
PAINTSPLASH_OFFSET(FieldHolder025D45C0, mField0x4, 0x4);

static f32 getNestedFloat0x2C_025D45C0(FieldHolder025D45C0* self)
{
    PAINTSPLASH_FUNC(0x025D45C0, f32, self);
    return self->mField0x4->mField0x2C.get();
}

VERIFY(0x025D45C0, getNestedFloat0x2C_025D45C0);
