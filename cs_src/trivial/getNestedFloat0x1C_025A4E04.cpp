#include "paintsplash.h"

struct Inner025A4E04 {
    u8 _pad0x1C[0x1C];
    be<f32> mField0x1C;
};

struct FieldHolder025A4E04 {
    u8 _pad0x4[0x4];
    gptr<Inner025A4E04> mField0x4;
};

PAINTSPLASH_OFFSET(Inner025A4E04, mField0x1C, 0x1C);
PAINTSPLASH_OFFSET(FieldHolder025A4E04, mField0x4, 0x4);

static f32 getNestedFloat0x1C_025A4E04(FieldHolder025A4E04* self)
{
    PAINTSPLASH_FUNC(0x025A4E04, f32, self);
    return self->mField0x4->mField0x1C.get();
}

VERIFY(0x025A4E04, getNestedFloat0x1C_025A4E04);
