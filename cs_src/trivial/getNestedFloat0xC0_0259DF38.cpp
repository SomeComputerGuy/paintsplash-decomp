#include "paintsplash.h"

struct Inner0259DF38 {
    u8 _pad0xC0[0xC0];
    be<f32> mField0xC0;
};

struct FieldHolder0259DF38 {
    u8 _pad0x4[0x4];
    gptr<Inner0259DF38> mField0x4;
};

PAINTSPLASH_OFFSET(Inner0259DF38, mField0xC0, 0xC0);
PAINTSPLASH_OFFSET(FieldHolder0259DF38, mField0x4, 0x4);

static f32 getNestedFloat0xC0_0259DF38(FieldHolder0259DF38* self)
{
    PAINTSPLASH_FUNC(0x0259DF38, f32, self);
    return self->mField0x4->mField0xC0.get();
}

VERIFY(0x0259DF38, getNestedFloat0xC0_0259DF38);
