#include "paintsplash.h"

struct Inner025BFC88 {
    u8 _pad0x5C[0x5C];
    be<f32> mField0x5C;
};

struct FieldHolder025BFC88 {
    u8 _pad0x4[0x4];
    gptr<Inner025BFC88> mField0x4;
};

PAINTSPLASH_OFFSET(Inner025BFC88, mField0x5C, 0x5C);
PAINTSPLASH_OFFSET(FieldHolder025BFC88, mField0x4, 0x4);

static void setNestedFloat0x5C_025BFC88(FieldHolder025BFC88* self, f32 value)
{
    PAINTSPLASH_FUNC(0x025BFC88, void, self, value);
    self->mField0x4->mField0x5C = value;
}

VERIFY(0x025BFC88, setNestedFloat0x5C_025BFC88);
