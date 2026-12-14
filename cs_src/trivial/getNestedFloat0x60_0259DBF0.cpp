#include "paintsplash.h"

struct Inner0259DBF0 {
    u8 _pad0x60[0x60];
    be<f32> mField0x60;
};

struct FieldHolder0259DBF0 {
    u8 _pad0x4[0x4];
    gptr<Inner0259DBF0> mField0x4;
};

PAINTSPLASH_OFFSET(Inner0259DBF0, mField0x60, 0x60);
PAINTSPLASH_OFFSET(FieldHolder0259DBF0, mField0x4, 0x4);

static f32 getNestedFloat0x60_0259DBF0(FieldHolder0259DBF0* self)
{
    PAINTSPLASH_FUNC(0x0259DBF0, f32, self);
    return self->mField0x4->mField0x60.get();
}

VERIFY(0x0259DBF0, getNestedFloat0x60_0259DBF0);
