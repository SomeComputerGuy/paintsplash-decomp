#include "paintsplash.h"

struct Inner0259DEFC {
    u8 _pad0x2C[0x2C];
    be<f32> mField0x2C;
};

struct FieldHolder0259DEFC {
    u8 _pad0x4[0x4];
    gptr<Inner0259DEFC> mField0x4;
};

PAINTSPLASH_OFFSET(Inner0259DEFC, mField0x2C, 0x2C);
PAINTSPLASH_OFFSET(FieldHolder0259DEFC, mField0x4, 0x4);

static f32 getNestedFloat0x2C_0259DEFC(FieldHolder0259DEFC* self)
{
    PAINTSPLASH_FUNC(0x0259DEFC, f32, self);
    return self->mField0x4->mField0x2C.get();
}

VERIFY(0x0259DEFC, getNestedFloat0x2C_0259DEFC);
