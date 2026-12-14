#include "paintsplash.h"

struct Inner025A0144 {
    u8 _pad0x2C[0x2C];
    be<f32> mField0x2C;
};

struct FieldHolder025A0144 {
    u8 _pad0x4[0x4];
    gptr<Inner025A0144> mField0x4;
};

PAINTSPLASH_OFFSET(Inner025A0144, mField0x2C, 0x2C);
PAINTSPLASH_OFFSET(FieldHolder025A0144, mField0x4, 0x4);

static f32 getNestedFloat0x2C_025A0144(FieldHolder025A0144* self)
{
    PAINTSPLASH_FUNC(0x025A0144, f32, self);
    return self->mField0x4->mField0x2C.get();
}

VERIFY(0x025A0144, getNestedFloat0x2C_025A0144);
