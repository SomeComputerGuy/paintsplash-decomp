#include "paintsplash.h"

struct Inner0259DBC0 {
    u8 _pad0x28[0x28];
    be<f32> mField0x28;
};

struct FieldHolder0259DBC0 {
    u8 _pad0x4[0x4];
    gptr<Inner0259DBC0> mField0x4;
};

PAINTSPLASH_OFFSET(Inner0259DBC0, mField0x28, 0x28);
PAINTSPLASH_OFFSET(FieldHolder0259DBC0, mField0x4, 0x4);

static f32 getNestedFloat0x28_0259DBC0(FieldHolder0259DBC0* self)
{
    PAINTSPLASH_FUNC(0x0259DBC0, f32, self);
    return self->mField0x4->mField0x28.get();
}

VERIFY(0x0259DBC0, getNestedFloat0x28_0259DBC0);
