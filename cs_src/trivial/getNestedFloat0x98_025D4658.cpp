#include "paintsplash.h"

struct Inner025D4658 {
    u8 _pad0x98[0x98];
    be<f32> mField0x98;
};

struct FieldHolder025D4658 {
    u8 _pad0x4[0x4];
    gptr<Inner025D4658> mField0x4;
};

PAINTSPLASH_OFFSET(Inner025D4658, mField0x98, 0x98);
PAINTSPLASH_OFFSET(FieldHolder025D4658, mField0x4, 0x4);

static f32 getNestedFloat0x98_025D4658(FieldHolder025D4658* self)
{
    PAINTSPLASH_FUNC(0x025D4658, f32, self);
    return self->mField0x4->mField0x98.get();
}

VERIFY(0x025D4658, getNestedFloat0x98_025D4658);
