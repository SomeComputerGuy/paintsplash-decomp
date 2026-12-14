#include "paintsplash.h"

struct Inner0259F28C {
    u8 _pad0x64[0x64];
    be<f32> mField0x64;
};

struct FieldHolder0259F28C {
    u8 _pad0x4[0x4];
    gptr<Inner0259F28C> mField0x4;
};

PAINTSPLASH_OFFSET(Inner0259F28C, mField0x64, 100);
PAINTSPLASH_OFFSET(FieldHolder0259F28C, mField0x4, 0x4);

static void setNestedFloat0x64_0259F28C(FieldHolder0259F28C* self, f32 value)
{
    PAINTSPLASH_FUNC(0x0259F28C, void, self, value);
    self->mField0x4->mField0x64 = value;
}

VERIFY(0x0259F28C, setNestedFloat0x64_0259F28C);
