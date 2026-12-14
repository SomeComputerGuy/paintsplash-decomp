#include "paintsplash.h"

struct Inner025A8B0C {
    u8 _pad0xB8[0xB8];
    be<f32> mField0xB8;
};

struct FieldHolder025A8B0C {
    u8 _pad0x4[0x4];
    gptr<Inner025A8B0C> mField0x4;
};

PAINTSPLASH_OFFSET(Inner025A8B0C, mField0xB8, 0xB8);
PAINTSPLASH_OFFSET(FieldHolder025A8B0C, mField0x4, 0x4);

static void setNestedFloat0xB8_025A8B0C(FieldHolder025A8B0C* self, f32 value)
{
    PAINTSPLASH_FUNC(0x025A8B0C, void, self, value);
    self->mField0x4->mField0xB8 = value;
}

VERIFY(0x025A8B0C, setNestedFloat0xB8_025A8B0C);
