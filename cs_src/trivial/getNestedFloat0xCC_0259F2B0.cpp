#include "paintsplash.h"

struct Inner0259F2B0 {
    u8 _pad0xCC[0xCC];
    be<f32> mField0xCC;
};

struct FieldHolder0259F2B0 {
    u8 _pad0x4[0x4];
    gptr<Inner0259F2B0> mField0x4;
};

PAINTSPLASH_OFFSET(Inner0259F2B0, mField0xCC, 204);
PAINTSPLASH_OFFSET(FieldHolder0259F2B0, mField0x4, 0x4);

static f32 getNestedFloat0xCC_0259F2B0(FieldHolder0259F2B0* self)
{
    PAINTSPLASH_FUNC(0x0259F2B0, f32, self);
    return self->mField0x4->mField0xCC.get();
}

VERIFY(0x0259F2B0, getNestedFloat0xCC_0259F2B0);
