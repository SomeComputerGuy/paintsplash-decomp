#include "paintsplash.h"

struct Inner025A8B24 {
    u8 _pad0xCC[0xCC];
    be<f32> mField0xCC;
};

struct FieldHolder025A8B24 {
    u8 _pad0x4[0x4];
    gptr<Inner025A8B24> mField0x4;
};

PAINTSPLASH_OFFSET(Inner025A8B24, mField0xCC, 0xCC);
PAINTSPLASH_OFFSET(FieldHolder025A8B24, mField0x4, 0x4);

static f32 getNestedFloat0xCC_025A8B24(FieldHolder025A8B24* self)
{
    PAINTSPLASH_FUNC(0x025A8B24, f32, self);
    return self->mField0x4->mField0xCC.get();
}

VERIFY(0x025A8B24, getNestedFloat0xCC_025A8B24);
