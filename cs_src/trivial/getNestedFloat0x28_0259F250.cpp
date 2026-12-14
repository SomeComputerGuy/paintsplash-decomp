#include "paintsplash.h"

struct Inner0259F250 {
    u8 _pad0x28[0x28];
    be<f32> mField0x28;
};

struct FieldHolder0259F250 {
    u8 _pad0x4[0x4];
    gptr<Inner0259F250> mField0x4;
};

PAINTSPLASH_OFFSET(Inner0259F250, mField0x28, 40);
PAINTSPLASH_OFFSET(FieldHolder0259F250, mField0x4, 0x4);

static f32 getNestedFloat0x28_0259F250(FieldHolder0259F250* self)
{
    PAINTSPLASH_FUNC(0x0259F250, f32, self);
    return self->mField0x4->mField0x28.get();
}

VERIFY(0x0259F250, getNestedFloat0x28_0259F250);
