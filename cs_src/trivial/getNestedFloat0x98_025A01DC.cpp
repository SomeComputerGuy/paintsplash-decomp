#include "paintsplash.h"

struct Inner025A01DC {
    u8 _pad0x98[0x98];
    be<f32> mField0x98;
};

struct FieldHolder025A01DC {
    u8 _pad0x4[0x4];
    gptr<Inner025A01DC> mField0x4;
};

PAINTSPLASH_OFFSET(Inner025A01DC, mField0x98, 0x98);
PAINTSPLASH_OFFSET(FieldHolder025A01DC, mField0x4, 0x4);

static f32 getNestedFloat0x98_025A01DC(FieldHolder025A01DC* self)
{
    PAINTSPLASH_FUNC(0x025A01DC, f32, self);
    return self->mField0x4->mField0x98.get();
}

VERIFY(0x025A01DC, getNestedFloat0x98_025A01DC);
