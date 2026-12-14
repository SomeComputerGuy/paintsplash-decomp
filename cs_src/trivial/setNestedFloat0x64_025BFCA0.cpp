#include "paintsplash.h"

struct Inner025BFCA0 {
    u8 _pad0x64[0x64];
    be<f32> mField0x64;
};

struct FieldHolder025BFCA0 {
    u8 _pad0x4[0x4];
    gptr<Inner025BFCA0> mField0x4;
};

PAINTSPLASH_OFFSET(Inner025BFCA0, mField0x64, 0x64);
PAINTSPLASH_OFFSET(FieldHolder025BFCA0, mField0x4, 0x4);

static void setNestedFloat0x64_025BFCA0(FieldHolder025BFCA0* self, f32 value)
{
    PAINTSPLASH_FUNC(0x025BFCA0, void, self, value);
    self->mField0x4->mField0x64 = value;
}

VERIFY(0x025BFCA0, setNestedFloat0x64_025BFCA0);
