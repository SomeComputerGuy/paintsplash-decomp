#include "paintsplash.h"

struct Inner0259D8CC {
    u8 _pad0x60[0x60];
    be<f32> mField0x60;
};

struct FieldHolder0259D8CC {
    u8 _pad0x4[0x4];
    gptr<Inner0259D8CC> mField0x4;
};

PAINTSPLASH_OFFSET(Inner0259D8CC, mField0x60, 0x60);
PAINTSPLASH_OFFSET(FieldHolder0259D8CC, mField0x4, 0x4);

static f32 getNestedFloat0x60_0259D8CC(FieldHolder0259D8CC* self)
{
    PAINTSPLASH_FUNC(0x0259D8CC, f32, self);
    return self->mField0x4->mField0x60.get();
}

VERIFY(0x0259D8CC, getNestedFloat0x60_0259D8CC);
