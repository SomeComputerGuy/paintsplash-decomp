#include "paintsplash.h"

struct Inner025A4E34 {
    u8 _pad0x5C[0x5C];
    be<f32> mField0x5C;
};

struct FieldHolder025A4E34 {
    u8 _pad0x4[0x4];
    gptr<Inner025A4E34> mField0x4;
};

PAINTSPLASH_OFFSET(Inner025A4E34, mField0x5C, 0x5C);
PAINTSPLASH_OFFSET(FieldHolder025A4E34, mField0x4, 0x4);

static void setNestedFloat0x5C_025A4E34(FieldHolder025A4E34* self, f32 value)
{
    PAINTSPLASH_FUNC(0x025A4E34, void, self, value);
    self->mField0x4->mField0x5C = value;
}

VERIFY(0x025A4E34, setNestedFloat0x5C_025A4E34);
