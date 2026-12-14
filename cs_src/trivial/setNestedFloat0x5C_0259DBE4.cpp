#include "paintsplash.h"

struct Inner0259DBE4 {
    u8 _pad0x5C[0x5C];
    be<f32> mField0x5C;
};

struct FieldHolder0259DBE4 {
    u8 _pad0x4[0x4];
    gptr<Inner0259DBE4> mField0x4;
};

PAINTSPLASH_OFFSET(Inner0259DBE4, mField0x5C, 0x5C);
PAINTSPLASH_OFFSET(FieldHolder0259DBE4, mField0x4, 0x4);

static void setNestedFloat0x5C_0259DBE4(FieldHolder0259DBE4* self, f32 value)
{
    PAINTSPLASH_FUNC(0x0259DBE4, void, self, value);
    self->mField0x4->mField0x5C = value;
}

VERIFY(0x0259DBE4, setNestedFloat0x5C_0259DBE4);
