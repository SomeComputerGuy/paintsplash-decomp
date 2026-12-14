#include "paintsplash.h"

struct Inner025BFC64 {
    u8 _pad0x28[0x28];
    be<f32> mField0x28;
};

struct FieldHolder025BFC64 {
    u8 _pad0x4[0x4];
    gptr<Inner025BFC64> mField0x4;
};

PAINTSPLASH_OFFSET(Inner025BFC64, mField0x28, 0x28);
PAINTSPLASH_OFFSET(FieldHolder025BFC64, mField0x4, 0x4);

static f32 getNestedFloat0x28_025BFC64(FieldHolder025BFC64* self)
{
    PAINTSPLASH_FUNC(0x025BFC64, f32, self);
    return self->mField0x4->mField0x28.get();
}

VERIFY(0x025BFC64, getNestedFloat0x28_025BFC64);
