#include "paintsplash.h"

struct Inner025BFC40 {
    be<f32> mField0x0;
};

struct FieldHolder025BFC40 {
    u8 _pad0x4[0x4];
    gptr<Inner025BFC40> mField0x4;
};

PAINTSPLASH_OFFSET(Inner025BFC40, mField0x0, 0x0);
PAINTSPLASH_OFFSET(FieldHolder025BFC40, mField0x4, 0x4);

static void setNestedFloat0x0_025BFC40(FieldHolder025BFC40* self, f32 value)
{
    PAINTSPLASH_FUNC(0x025BFC40, void, self, value);
    self->mField0x4->mField0x0 = value;
}

VERIFY(0x025BFC40, setNestedFloat0x0_025BFC40);
