#include "paintsplash.h"

struct Inner0259DF08 {
    u8 _pad0x5C[0x5C];
    be<f32> mField0x5C;
};

struct FieldHolder0259DF08 {
    u8 _pad0x4[0x4];
    gptr<Inner0259DF08> mField0x4;
};

PAINTSPLASH_OFFSET(Inner0259DF08, mField0x5C, 0x5C);
PAINTSPLASH_OFFSET(FieldHolder0259DF08, mField0x4, 0x4);

static void setNestedFloat0x5C_0259DF08(FieldHolder0259DF08* self, f32 value)
{
    PAINTSPLASH_FUNC(0x0259DF08, void, self, value);
    self->mField0x4->mField0x5C.set(value);
}

VERIFY(0x0259DF08, setNestedFloat0x5C_0259DF08);
