#include "paintsplash.h"

struct Inner0259D8F0 {
    u8 _pad0xC0[0xC0];
    be<f32> mField0xC0;
};

struct FieldHolder0259D8F0 {
    u8 _pad0x4[0x4];
    gptr<Inner0259D8F0> mField0x4;
};

PAINTSPLASH_OFFSET(Inner0259D8F0, mField0xC0, 0xC0);
PAINTSPLASH_OFFSET(FieldHolder0259D8F0, mField0x4, 0x4);

static f32 getNestedFloat0xC0_0259D8F0(FieldHolder0259D8F0* self)
{
    PAINTSPLASH_FUNC(0x0259D8F0, f32, self);
    return self->mField0x4->mField0xC0.get();
}

VERIFY(0x0259D8F0, getNestedFloat0xC0_0259D8F0);
