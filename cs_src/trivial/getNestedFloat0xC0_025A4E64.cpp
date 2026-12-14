#include "paintsplash.h"

struct Inner025A4E64 {
    u8 _pad0xC0[0xC0];
    be<f32> mField0xC0;
};

struct FieldHolder025A4E64 {
    u8 _pad0x4[0x4];
    gptr<Inner025A4E64> mField0x4;
};

PAINTSPLASH_OFFSET(Inner025A4E64, mField0xC0, 0xC0);
PAINTSPLASH_OFFSET(FieldHolder025A4E64, mField0x4, 0x4);

static f32 getNestedFloat0xC0_025A4E64(FieldHolder025A4E64* self)
{
    PAINTSPLASH_FUNC(0x025A4E64, f32, self);
    return self->mField0x4->mField0xC0.get();
}

VERIFY(0x025A4E64, getNestedFloat0xC0_025A4E64);
