#include "paintsplash.h"

struct Inner0259F280 {
    u8 _pad0x60[0x60];
    be<f32> mField0x60;
};

struct FieldHolder0259F280 {
    u8 _pad0x4[0x4];
    gptr<Inner0259F280> mField0x4;
};

PAINTSPLASH_OFFSET(Inner0259F280, mField0x60, 96);
PAINTSPLASH_OFFSET(FieldHolder0259F280, mField0x4, 0x4);

static f32 getNestedFloat0x60_0259F280(FieldHolder0259F280* self)
{
    PAINTSPLASH_FUNC(0x0259F280, f32, self);
    return self->mField0x4->mField0x60.get();
}

VERIFY(0x0259F280, getNestedFloat0x60_0259F280);
