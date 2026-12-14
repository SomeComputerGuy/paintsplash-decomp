#include "paintsplash.h"

struct Inner025CC778 {
    u8 _pad0x2C[0x2C];
    be<f32> mField0x2C;
};

struct FieldHolder025CC778 {
    u8 _pad0x4[0x4];
    gptr<Inner025CC778> mField0x4;
};

PAINTSPLASH_OFFSET(Inner025CC778, mField0x2C, 0x2C);
PAINTSPLASH_OFFSET(FieldHolder025CC778, mField0x4, 0x4);

static f32 getNestedFloat0x2C_025CC778(FieldHolder025CC778* self)
{
    PAINTSPLASH_FUNC(0x025CC778, f32, self);
    return self->mField0x4->mField0x2C.get();
}

VERIFY(0x025CC778, getNestedFloat0x2C_025CC778);
