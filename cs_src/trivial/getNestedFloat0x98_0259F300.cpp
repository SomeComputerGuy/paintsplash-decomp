#include "paintsplash.h"

struct Inner0259F300 {
    u8 _pad0x98[0x98];
    be<f32> mField0x98;
};

struct FieldHolder0259F300 {
    u8 _pad0x4[0x4];
    gptr<Inner0259F300> mField0x4;
};

PAINTSPLASH_OFFSET(Inner0259F300, mField0x98, 152);
PAINTSPLASH_OFFSET(FieldHolder0259F300, mField0x4, 0x4);

static f32 getNestedFloat0x98_0259F300(FieldHolder0259F300* self)
{
    PAINTSPLASH_FUNC(0x0259F300, f32, self);
    return self->mField0x4->mField0x98.get();
}

VERIFY(0x0259F300, getNestedFloat0x98_0259F300);
