#include "paintsplash.h"

struct Inner0259F238 {
    u8 _pad0x4[0x4];
    be<f32> mField0x4;
};

struct FieldHolder0259F238 {
    u8 _pad0x4[0x4];
    gptr<Inner0259F238> mField0x4;
};

PAINTSPLASH_OFFSET(Inner0259F238, mField0x4, 4);
PAINTSPLASH_OFFSET(FieldHolder0259F238, mField0x4, 0x4);

static f32 getNestedFloat0x4_0259F238(FieldHolder0259F238* self)
{
    PAINTSPLASH_FUNC(0x0259F238, f32, self);
    return self->mField0x4->mField0x4.get();
}

VERIFY(0x0259F238, getNestedFloat0x4_0259F238);
