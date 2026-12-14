#include "paintsplash.h"

struct Inner025BFAB8 {
    u8 _pad0x4C[0x4C];
    be<f32> mField0x4C;
};

struct FieldHolder025BFAB8 {
    u8 _pad0x28[0x28];
    gptr<Inner025BFAB8> mField0x28;
};

PAINTSPLASH_OFFSET(Inner025BFAB8, mField0x4C, 0x4C);
PAINTSPLASH_OFFSET(FieldHolder025BFAB8, mField0x28, 0x28);

static f32 getNestedFloat0x4C_025BFAB8(FieldHolder025BFAB8* self)
{
    PAINTSPLASH_FUNC(0x025BFAB8, f32, self);
    return self->mField0x28->mField0x4C.get();
}

VERIFY(0x025BFAB8, getNestedFloat0x4C_025BFAB8);
