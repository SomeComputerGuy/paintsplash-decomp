#include "paintsplash.h"

struct Inner025D45D8 {
    u8 _pad0x60[0x60];
    be<f32> mField0x60;
};

struct FieldHolder025D45D8 {
    u8 _pad0x4[0x4];
    gptr<Inner025D45D8> mField0x4;
};

PAINTSPLASH_OFFSET(Inner025D45D8, mField0x60, 0x60);
PAINTSPLASH_OFFSET(FieldHolder025D45D8, mField0x4, 0x4);

static f32 getNestedFloat0x60_025D45D8(FieldHolder025D45D8* self)
{
    PAINTSPLASH_FUNC(0x025D45D8, f32, self);
    return self->mField0x4->mField0x60.get();
}

VERIFY(0x025D45D8, getNestedFloat0x60_025D45D8);
