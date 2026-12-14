#include "paintsplash.h"

struct Inner0259DEF0 {
    u8 _pad0x28[0x28];
    be<f32> mField0x28;
};

struct FieldHolder0259DEF0 {
    u8 _pad0x4[0x4];
    gptr<Inner0259DEF0> mField0x4;
};

PAINTSPLASH_OFFSET(Inner0259DEF0, mField0x28, 0x28);
PAINTSPLASH_OFFSET(FieldHolder0259DEF0, mField0x4, 0x4);

static void setNestedFloat0x28_0259DEF0(FieldHolder0259DEF0* self, f32 value)
{
    PAINTSPLASH_FUNC(0x0259DEF0, void, self, value);
    self->mField0x4->mField0x28.set(value);
}

VERIFY(0x0259DEF0, setNestedFloat0x28_0259DEF0);
