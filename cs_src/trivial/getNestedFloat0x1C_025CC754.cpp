#include "paintsplash.h"

struct Inner025CC754 {
    u8 _pad0x1C[0x1C];
    be<f32> mField0x1C;
};

struct FieldHolder025CC754 {
    u8 _pad0x4[0x4];
    gptr<Inner025CC754> mField0x4;
};

PAINTSPLASH_OFFSET(Inner025CC754, mField0x1C, 0x1C);
PAINTSPLASH_OFFSET(FieldHolder025CC754, mField0x4, 0x4);

static f32 getNestedFloat0x1C_025CC754(FieldHolder025CC754* self)
{
    PAINTSPLASH_FUNC(0x025CC754, f32, self);
    return self->mField0x4->mField0x1C.get();
}

VERIFY(0x025CC754, getNestedFloat0x1C_025CC754);
