#include "paintsplash.h"

struct Inner025D45FC {
    u8 _pad0xC0[0xC0];
    be<f32> mField0xC0;
};

struct FieldHolder025D45FC {
    u8 _pad0x4[0x4];
    gptr<Inner025D45FC> mField0x4;
};

PAINTSPLASH_OFFSET(Inner025D45FC, mField0xC0, 0xC0);
PAINTSPLASH_OFFSET(FieldHolder025D45FC, mField0x4, 0x4);

static f32 getNestedFloat0xC0_025D45FC(FieldHolder025D45FC* self)
{
    PAINTSPLASH_FUNC(0x025D45FC, f32, self);
    return self->mField0x4->mField0xC0.get();
}

VERIFY(0x025D45FC, getNestedFloat0xC0_025D45FC);
