#include "paintsplash.h"

struct Inner025CC810 {
    u8 _pad0x98[0x98];
    be<f32> mField0x98;
};

struct FieldHolder025CC810 {
    u8 _pad0x4[0x4];
    gptr<Inner025CC810> mField0x4;
};

PAINTSPLASH_OFFSET(Inner025CC810, mField0x98, 0x98);
PAINTSPLASH_OFFSET(FieldHolder025CC810, mField0x4, 0x4);

static f32 getNestedFloat0x98_025CC810(FieldHolder025CC810* self)
{
    PAINTSPLASH_FUNC(0x025CC810, f32, self);
    return self->mField0x4->mField0x98.get();
}

VERIFY(0x025CC810, getNestedFloat0x98_025CC810);
