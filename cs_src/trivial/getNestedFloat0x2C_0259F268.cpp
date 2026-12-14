#include "paintsplash.h"

struct Inner0259F268 {
    u8 _pad0x2C[0x2C];
    be<f32> mField0x2C;
};

struct FieldHolder0259F268 {
    u8 _pad0x4[0x4];
    gptr<Inner0259F268> mField0x4;
};

PAINTSPLASH_OFFSET(Inner0259F268, mField0x2C, 44);
PAINTSPLASH_OFFSET(FieldHolder0259F268, mField0x4, 0x4);

static f32 getNestedFloat0x2C_0259F268(FieldHolder0259F268* self)
{
    PAINTSPLASH_FUNC(0x0259F268, f32, self);
    return self->mField0x4->mField0x2C.get();
}

VERIFY(0x0259F268, getNestedFloat0x2C_0259F268);
