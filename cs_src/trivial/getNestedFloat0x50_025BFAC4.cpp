#include "paintsplash.h"

struct Inner025BFAC4 {
    u8 _pad0x50[0x50];
    be<f32> mField0x50;
};

struct FieldHolder025BFAC4 {
    u8 _pad0x28[0x28];
    gptr<Inner025BFAC4> mField0x28;
};

PAINTSPLASH_OFFSET(Inner025BFAC4, mField0x50, 0x50);
PAINTSPLASH_OFFSET(FieldHolder025BFAC4, mField0x28, 0x28);

static f32 getNestedFloat0x50_025BFAC4(FieldHolder025BFAC4* self)
{
    PAINTSPLASH_FUNC(0x025BFAC4, f32, self);
    return self->mField0x28->mField0x50.get();
}

VERIFY(0x025BFAC4, getNestedFloat0x50_025BFAC4);
