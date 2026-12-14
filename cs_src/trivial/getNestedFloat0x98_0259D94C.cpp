#include "paintsplash.h"

struct Inner0259D94C {
    u8 _pad0x98[0x98];
    be<f32> mField0x98;
};

struct FieldHolder0259D94C {
    u8 _pad0x4[0x4];
    gptr<Inner0259D94C> mField0x4;
};

PAINTSPLASH_OFFSET(Inner0259D94C, mField0x98, 0x98);
PAINTSPLASH_OFFSET(FieldHolder0259D94C, mField0x4, 0x4);

static f32 getNestedFloat0x98_0259D94C(FieldHolder0259D94C* self)
{
    PAINTSPLASH_FUNC(0x0259D94C, f32, self);
    return self->mField0x4->mField0x98.get();
}

VERIFY(0x0259D94C, getNestedFloat0x98_0259D94C);
