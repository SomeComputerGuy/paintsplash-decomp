#include "paintsplash.h"

struct Inner0259DBD8 {
    u8 _pad0x2C[0x2C];
    be<f32> mField0x2C;
};

struct FieldHolder0259DBD8 {
    u8 _pad0x4[0x4];
    gptr<Inner0259DBD8> mField0x4;
};

PAINTSPLASH_OFFSET(Inner0259DBD8, mField0x2C, 0x2C);
PAINTSPLASH_OFFSET(FieldHolder0259DBD8, mField0x4, 0x4);

static f32 getNestedFloat0x2C_0259DBD8(FieldHolder0259DBD8* self)
{
    PAINTSPLASH_FUNC(0x0259DBD8, f32, self);
    return self->mField0x4->mField0x2C.get();
}

VERIFY(0x0259DBD8, getNestedFloat0x2C_0259DBD8);
