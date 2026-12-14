#include "paintsplash.h"

struct Inner025A4DF8 {
    u8 _pad0x4[0x4];
    be<f32> mField0x4;
};

struct FieldHolder025A4DF8 {
    u8 _pad0x4[0x4];
    gptr<Inner025A4DF8> mField0x4;
};

PAINTSPLASH_OFFSET(Inner025A4DF8, mField0x4, 0x4);
PAINTSPLASH_OFFSET(FieldHolder025A4DF8, mField0x4, 0x4);

static f32 getNestedFloat0x4_025A4DF8(FieldHolder025A4DF8* self)
{
    PAINTSPLASH_FUNC(0x025A4DF8, f32, self);
    return self->mField0x4->mField0x4.get();
}

VERIFY(0x025A4DF8, getNestedFloat0x4_025A4DF8);
