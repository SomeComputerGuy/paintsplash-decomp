#include "paintsplash.h"

struct Inner025BFC4C {
    u8 _pad0x4[0x4];
    be<f32> mField0x4;
};

struct FieldHolder025BFC4C {
    u8 _pad0x4[0x4];
    gptr<Inner025BFC4C> mField0x4;
};

PAINTSPLASH_OFFSET(Inner025BFC4C, mField0x4, 0x4);
PAINTSPLASH_OFFSET(FieldHolder025BFC4C, mField0x4, 0x4);

static f32 getNestedFloat0x4_025BFC4C(FieldHolder025BFC4C* self)
{
    PAINTSPLASH_FUNC(0x025BFC4C, f32, self);
    return self->mField0x4->mField0x4.get();
}

VERIFY(0x025BFC4C, getNestedFloat0x4_025BFC4C);
