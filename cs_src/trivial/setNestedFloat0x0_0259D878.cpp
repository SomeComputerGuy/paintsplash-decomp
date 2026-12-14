#include "paintsplash.h"

struct Inner0259D878 {
    be<f32> mField0x0;
};

struct FieldHolder0259D878 {
    u8 _pad0x4[0x4];
    gptr<Inner0259D878> mField0x4;
};

PAINTSPLASH_OFFSET(Inner0259D878, mField0x0, 0x0);
PAINTSPLASH_OFFSET(FieldHolder0259D878, mField0x4, 0x4);

static void setNestedFloat0x0_0259D878(FieldHolder0259D878* self, f32 value)
{
    PAINTSPLASH_FUNC(0x0259D878, void, self, value);
    self->mField0x4->mField0x0 = value;
}

VERIFY(0x0259D878, setNestedFloat0x0_0259D878);
