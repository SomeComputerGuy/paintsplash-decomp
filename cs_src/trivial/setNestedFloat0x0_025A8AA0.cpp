#include "paintsplash.h"

struct Inner025A8AA0 {
    be<f32> mField0x0;
};

struct FieldHolder025A8AA0 {
    u8 _pad0x4[0x4];
    gptr<Inner025A8AA0> mField0x4;
};

PAINTSPLASH_OFFSET(Inner025A8AA0, mField0x0, 0x0);
PAINTSPLASH_OFFSET(FieldHolder025A8AA0, mField0x4, 0x4);

static void setNestedFloat0x0_025A8AA0(FieldHolder025A8AA0* self, f32 value)
{
    PAINTSPLASH_FUNC(0x025A8AA0, void, self, value);
    self->mField0x4->mField0x0 = value;
}

VERIFY(0x025A8AA0, setNestedFloat0x0_025A8AA0);
