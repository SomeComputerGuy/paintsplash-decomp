#include "paintsplash.h"

struct Inner025D45CC {
    u8 _pad0x5C[0x5C];
    be<f32> mField0x5C;
};

struct FieldHolder025D45CC {
    u8 _pad0x4[0x4];
    gptr<Inner025D45CC> mField0x4;
};

PAINTSPLASH_OFFSET(Inner025D45CC, mField0x5C, 0x5C);
PAINTSPLASH_OFFSET(FieldHolder025D45CC, mField0x4, 0x4);

static void setNestedFloat0x5C_025D45CC(FieldHolder025D45CC* self, f32 value)
{
    PAINTSPLASH_FUNC(0x025D45CC, void, self, value);
    self->mField0x4->mField0x5C = value;
}

VERIFY(0x025D45CC, setNestedFloat0x5C_025D45CC);
