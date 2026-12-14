#include "paintsplash.h"

struct Inner0259F2A4 {
    u8 _pad0xC0[0xC0];
    be<f32> mField0xC0;
};

struct FieldHolder0259F2A4 {
    u8 _pad0x4[0x4];
    gptr<Inner0259F2A4> mField0x4;
};

PAINTSPLASH_OFFSET(Inner0259F2A4, mField0xC0, 192);
PAINTSPLASH_OFFSET(FieldHolder0259F2A4, mField0x4, 0x4);

static f32 getNestedFloat0xC0_0259F2A4(FieldHolder0259F2A4* self)
{
    PAINTSPLASH_FUNC(0x0259F2A4, f32, self);
    return self->mField0x4->mField0xC0.get();
}

VERIFY(0x0259F2A4, getNestedFloat0xC0_0259F2A4);
