#include "paintsplash.h"

struct Inner025CC748 {
    u8 _pad0x04[0x04];
    be<f32> mField0x04;
};

struct FieldHolder025CC748 {
    u8 _pad0x4[0x4];
    gptr<Inner025CC748> mField0x4;
};

PAINTSPLASH_OFFSET(Inner025CC748, mField0x04, 0x04);
PAINTSPLASH_OFFSET(FieldHolder025CC748, mField0x4, 0x4);

static f32 getNestedFloat0x04_025CC748(FieldHolder025CC748* self)
{
    PAINTSPLASH_FUNC(0x025CC748, f32, self);
    return self->mField0x4->mField0x04.get();
}

VERIFY(0x025CC748, getNestedFloat0x04_025CC748);
