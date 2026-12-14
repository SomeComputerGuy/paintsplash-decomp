#include "paintsplash.h"

struct Inner025CC7B4 {
    u8 _pad0xC0[0xC0];
    be<f32> mField0xC0;
};

struct FieldHolder025CC7B4 {
    u8 _pad0x4[0x4];
    gptr<Inner025CC7B4> mField0x4;
};

PAINTSPLASH_OFFSET(Inner025CC7B4, mField0xC0, 0xC0);
PAINTSPLASH_OFFSET(FieldHolder025CC7B4, mField0x4, 0x4);

static f32 getNestedFloat0xC0_025CC7B4(FieldHolder025CC7B4* self)
{
    PAINTSPLASH_FUNC(0x025CC7B4, f32, self);
    return self->mField0x4->mField0xC0.get();
}

VERIFY(0x025CC7B4, getNestedFloat0xC0_025CC7B4);
