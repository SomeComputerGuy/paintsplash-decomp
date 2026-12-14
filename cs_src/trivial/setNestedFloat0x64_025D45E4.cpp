#include "paintsplash.h"

struct Inner025D45E4 {
    u8 _pad0x64[0x64];
    be<f32> mField0x64;
};

struct FieldHolder025D45E4 {
    u8 _pad0x4[0x4];
    gptr<Inner025D45E4> mField0x4;
};

PAINTSPLASH_OFFSET(Inner025D45E4, mField0x64, 0x64);
PAINTSPLASH_OFFSET(FieldHolder025D45E4, mField0x4, 0x4);

static void setNestedFloat0x64_025D45E4(FieldHolder025D45E4* self, f32 value)
{
    PAINTSPLASH_FUNC(0x025D45E4, void, self, value);
    self->mField0x4->mField0x64 = value;
}

VERIFY(0x025D45E4, setNestedFloat0x64_025D45E4);
