#include "paintsplash.h"

struct Inner0259DC70 {
    u8 _pad0x98[0x98];
    be<f32> mField0x98;
};

struct FieldHolder0259DC70 {
    u8 _pad0x4[0x4];
    gptr<Inner0259DC70> mField0x4;
};

PAINTSPLASH_OFFSET(Inner0259DC70, mField0x98, 0x98);
PAINTSPLASH_OFFSET(FieldHolder0259DC70, mField0x4, 0x4);

static f32 getNestedFloat0x98_0259DC70(FieldHolder0259DC70* self)
{
    PAINTSPLASH_FUNC(0x0259DC70, f32, self);
    return self->mField0x4->mField0x98.get();
}

VERIFY(0x0259DC70, getNestedFloat0x98_0259DC70);
