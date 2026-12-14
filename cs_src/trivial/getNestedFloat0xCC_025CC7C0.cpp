#include "paintsplash.h"

struct Inner025CC7C0 {
    u8 _pad0xCC[0xCC];
    be<f32> mField0xCC;
};

struct FieldHolder025CC7C0 {
    u8 _pad0x4[0x4];
    gptr<Inner025CC7C0> mField0x4;
};

PAINTSPLASH_OFFSET(Inner025CC7C0, mField0xCC, 0xCC);
PAINTSPLASH_OFFSET(FieldHolder025CC7C0, mField0x4, 0x4);

static f32 getNestedFloat0xCC_025CC7C0(FieldHolder025CC7C0* self)
{
    PAINTSPLASH_FUNC(0x025CC7C0, f32, self);
    return self->mField0x4->mField0xCC.get();
}

VERIFY(0x025CC7C0, getNestedFloat0xCC_025CC7C0);
