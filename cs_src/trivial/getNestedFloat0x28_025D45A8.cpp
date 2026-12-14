#include "paintsplash.h"

struct Inner025D45A8 {
    u8 _pad0x28[0x28];
    be<f32> mField0x28;
};

struct FieldHolder025D45A8 {
    u8 _pad0x4[0x4];
    gptr<Inner025D45A8> mField0x4;
};

PAINTSPLASH_OFFSET(Inner025D45A8, mField0x28, 0x28);
PAINTSPLASH_OFFSET(FieldHolder025D45A8, mField0x4, 0x4);

static f32 getNestedFloat0x28_025D45A8(FieldHolder025D45A8* self)
{
    PAINTSPLASH_FUNC(0x025D45A8, f32, self);
    return self->mField0x4->mField0x28.get();
}

VERIFY(0x025D45A8, getNestedFloat0x28_025D45A8);
