#include "paintsplash.h"

struct Inner025CC784 {
    u8 _pad0x5C[0x5C];
    be<f32> mField0x5C;
};

struct FieldHolder025CC784 {
    u8 _pad0x4[0x4];
    gptr<Inner025CC784> mField0x4;
};

PAINTSPLASH_OFFSET(Inner025CC784, mField0x5C, 0x5C);
PAINTSPLASH_OFFSET(FieldHolder025CC784, mField0x4, 0x4);

static void setNestedFloat0x5C_025CC784(FieldHolder025CC784* self, f32 value)
{
    PAINTSPLASH_FUNC(0x025CC784, void, self, value);
    self->mField0x4->mField0x5C = value;
}

VERIFY(0x025CC784, setNestedFloat0x5C_025CC784);
