#include "paintsplash.h"

struct Inner025BFCF8 {
    u8 _pad0x98[0x98];
    be<f32> mField0x98;
};

struct FieldHolder025BFCF8 {
    u8 _pad0x4[0x4];
    gptr<Inner025BFCF8> mField0x4;
};

PAINTSPLASH_OFFSET(Inner025BFCF8, mField0x98, 0x98);
PAINTSPLASH_OFFSET(FieldHolder025BFCF8, mField0x4, 0x4);

static f32 getNestedFloat0x98_025BFCF8(FieldHolder025BFCF8* self)
{
    PAINTSPLASH_FUNC(0x025BFCF8, f32, self);
    return self->mField0x4->mField0x98.get();
}

VERIFY(0x025BFCF8, getNestedFloat0x98_025BFCF8);
