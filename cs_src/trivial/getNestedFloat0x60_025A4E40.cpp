#include "paintsplash.h"

struct Inner025A4E40 {
    u8 _pad0x60[0x60];
    be<f32> mField0x60;
};

struct FieldHolder025A4E40 {
    u8 _pad0x4[0x4];
    gptr<Inner025A4E40> mField0x4;
};

PAINTSPLASH_OFFSET(Inner025A4E40, mField0x60, 0x60);
PAINTSPLASH_OFFSET(FieldHolder025A4E40, mField0x4, 0x4);

static f32 getNestedFloat0x60_025A4E40(FieldHolder025A4E40* self)
{
    PAINTSPLASH_FUNC(0x025A4E40, f32, self);
    return self->mField0x4->mField0x60.get();
}

VERIFY(0x025A4E40, getNestedFloat0x60_025A4E40);
