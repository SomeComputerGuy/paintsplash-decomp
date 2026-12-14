#include "paintsplash.h"

struct Inner0259F22C {
    be<f32> mField0x0;
};

struct FieldHolder0259F22C {
    u8 _pad0x4[0x4];
    gptr<Inner0259F22C> mField0x4;
};

PAINTSPLASH_OFFSET(Inner0259F22C, mField0x0, 0);
PAINTSPLASH_OFFSET(FieldHolder0259F22C, mField0x4, 0x4);

static void setNestedFloat0x0_0259F22C(FieldHolder0259F22C* self, f32 value)
{
    PAINTSPLASH_FUNC(0x0259F22C, void, self, value);
    self->mField0x4->mField0x0 = value;
}

VERIFY(0x0259F22C, setNestedFloat0x0_0259F22C);
