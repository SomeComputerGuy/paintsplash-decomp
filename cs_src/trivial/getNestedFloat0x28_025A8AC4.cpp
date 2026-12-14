#include "paintsplash.h"

struct Inner025A8AC4 {
    u8 _pad0x28[0x28];
    be<f32> mField0x28;
};

struct FieldHolder025A8AC4 {
    u8 _pad0x4[0x4];
    gptr<Inner025A8AC4> mField0x4;
};

PAINTSPLASH_OFFSET(Inner025A8AC4, mField0x28, 0x28);
PAINTSPLASH_OFFSET(FieldHolder025A8AC4, mField0x4, 0x4);

static f32 getNestedFloat0x28_025A8AC4(FieldHolder025A8AC4* self)
{
    PAINTSPLASH_FUNC(0x025A8AC4, f32, self);
    return self->mField0x4->mField0x28.get();
}

VERIFY(0x025A8AC4, getNestedFloat0x28_025A8AC4);
