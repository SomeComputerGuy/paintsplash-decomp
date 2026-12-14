#include "paintsplash.h"

struct Inner0259F25C {
    u8 _pad0x28[0x28];
    be<f32> mField0x28;
};

struct FieldHolder0259F25C {
    u8 _pad0x4[0x4];
    gptr<Inner0259F25C> mField0x4;
};

PAINTSPLASH_OFFSET(Inner0259F25C, mField0x28, 40);
PAINTSPLASH_OFFSET(FieldHolder0259F25C, mField0x4, 0x4);

static void setNestedFloat0x28_0259F25C(FieldHolder0259F25C* self, f32 value)
{
    PAINTSPLASH_FUNC(0x0259F25C, void, self, value);
    self->mField0x4->mField0x28 = value;
}

VERIFY(0x0259F25C, setNestedFloat0x28_0259F25C);
