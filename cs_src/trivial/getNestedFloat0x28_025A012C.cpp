#include "paintsplash.h"

struct Inner025A012C {
    u8 _pad0x28[0x28];
    be<f32> mField0x28;
};

struct FieldHolder025A012C {
    u8 _pad0x4[0x4];
    gptr<Inner025A012C> mField0x4;
};

PAINTSPLASH_OFFSET(Inner025A012C, mField0x28, 0x28);
PAINTSPLASH_OFFSET(FieldHolder025A012C, mField0x4, 0x4);

static f32 getNestedFloat0x28_025A012C(FieldHolder025A012C* self)
{
    PAINTSPLASH_FUNC(0x025A012C, f32, self);
    return self->mField0x4->mField0x28.get();
}

VERIFY(0x025A012C, getNestedFloat0x28_025A012C);
