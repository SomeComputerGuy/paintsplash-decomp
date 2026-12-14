#include "paintsplash.h"

struct Inner0259DEC0 {
    be<f32> mField0x0;
};

struct FieldHolder0259DEC0 {
    u8 _pad0x4[0x4];
    gptr<Inner0259DEC0> mField0x4;
};

PAINTSPLASH_OFFSET(Inner0259DEC0, mField0x0, 0x0);
PAINTSPLASH_OFFSET(FieldHolder0259DEC0, mField0x4, 0x4);

static void setNestedFloat0x0_0259DEC0(FieldHolder0259DEC0* self, f32 value)
{
    PAINTSPLASH_FUNC(0x0259DEC0, void, self, value);
    self->mField0x4->mField0x0.set(value);
}

VERIFY(0x0259DEC0, setNestedFloat0x0_0259DEC0);
