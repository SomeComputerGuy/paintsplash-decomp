#include "paintsplash.h"

struct Inner025D4608 {
    u8 _pad0xCC[0xCC];
    be<f32> mField0xCC;
};

struct FieldHolder025D4608 {
    u8 _pad0x4[0x4];
    gptr<Inner025D4608> mField0x4;
};

PAINTSPLASH_OFFSET(Inner025D4608, mField0xCC, 0xCC);
PAINTSPLASH_OFFSET(FieldHolder025D4608, mField0x4, 0x4);

static f32 getNestedFloat0xCC_025D4608(FieldHolder025D4608* self)
{
    PAINTSPLASH_FUNC(0x025D4608, f32, self);
    return self->mField0x4->mField0xCC.get();
}

VERIFY(0x025D4608, getNestedFloat0xCC_025D4608);
