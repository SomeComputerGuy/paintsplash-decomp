#include "paintsplash.h"

struct Inner025A4E70 {
    u8 _pad0xCC[0xCC];
    be<f32> mField0xCC;
};

struct FieldHolder025A4E70 {
    u8 _pad0x4[0x4];
    gptr<Inner025A4E70> mField0x4;
};

PAINTSPLASH_OFFSET(Inner025A4E70, mField0xCC, 0xCC);
PAINTSPLASH_OFFSET(FieldHolder025A4E70, mField0x4, 0x4);

static f32 getNestedFloat0xCC_025A4E70(FieldHolder025A4E70* self)
{
    PAINTSPLASH_FUNC(0x025A4E70, f32, self);
    return self->mField0x4->mField0xCC.get();
}

VERIFY(0x025A4E70, getNestedFloat0xCC_025A4E70);
