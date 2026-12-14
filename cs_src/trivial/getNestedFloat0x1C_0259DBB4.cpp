#include "paintsplash.h"

struct Inner0259DBB4 {
    u8 _pad0x1C[0x1C];
    be<f32> mField0x1C;
};

struct FieldHolder0259DBB4 {
    u8 _pad0x4[0x4];
    gptr<Inner0259DBB4> mField0x4;
};

PAINTSPLASH_OFFSET(Inner0259DBB4, mField0x1C, 0x1C);
PAINTSPLASH_OFFSET(FieldHolder0259DBB4, mField0x4, 0x4);

static f32 getNestedFloat0x1C_0259DBB4(FieldHolder0259DBB4* self)
{
    PAINTSPLASH_FUNC(0x0259DBB4, f32, self);
    return self->mField0x4->mField0x1C.get();
}

VERIFY(0x0259DBB4, getNestedFloat0x1C_0259DBB4);
