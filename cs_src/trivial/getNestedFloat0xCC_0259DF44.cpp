#include "paintsplash.h"

struct Inner0259DF44 {
    u8 _pad0xCC[0xCC];
    be<f32> mField0xCC;
};

struct FieldHolder0259DF44 {
    u8 _pad0x4[0x4];
    gptr<Inner0259DF44> mField0x4;
};

PAINTSPLASH_OFFSET(Inner0259DF44, mField0xCC, 0xCC);
PAINTSPLASH_OFFSET(FieldHolder0259DF44, mField0x4, 0x4);

static f32 getNestedFloat0xCC_0259DF44(FieldHolder0259DF44* self)
{
    PAINTSPLASH_FUNC(0x0259DF44, f32, self);
    return self->mField0x4->mField0xCC.get();
}

VERIFY(0x0259DF44, getNestedFloat0xCC_0259DF44);
