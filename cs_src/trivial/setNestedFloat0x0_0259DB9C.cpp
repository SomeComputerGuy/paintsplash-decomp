#include "paintsplash.h"

struct Inner0259DB9C {
    be<f32> mField0x0;
};

struct FieldHolder0259DB9C {
    u8 _pad0x4[0x4];
    gptr<Inner0259DB9C> mField0x4;
};

PAINTSPLASH_OFFSET(Inner0259DB9C, mField0x0, 0x0);
PAINTSPLASH_OFFSET(FieldHolder0259DB9C, mField0x4, 0x4);

static void setNestedFloat0x0_0259DB9C(FieldHolder0259DB9C* self, f32 value)
{
    PAINTSPLASH_FUNC(0x0259DB9C, void, self, value);
    self->mField0x4->mField0x0 = value;
}

VERIFY(0x0259DB9C, setNestedFloat0x0_0259DB9C);
