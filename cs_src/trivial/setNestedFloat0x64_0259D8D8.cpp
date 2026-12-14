#include "paintsplash.h"

struct Inner0259D8D8 {
    u8 _pad0x64[0x64];
    be<f32> mField0x64;
};

struct FieldHolder0259D8D8 {
    u8 _pad0x4[0x4];
    gptr<Inner0259D8D8> mField0x4;
};

PAINTSPLASH_OFFSET(Inner0259D8D8, mField0x64, 0x64);
PAINTSPLASH_OFFSET(FieldHolder0259D8D8, mField0x4, 0x4);

static void setNestedFloat0x64_0259D8D8(FieldHolder0259D8D8* self, f32 value)
{
    PAINTSPLASH_FUNC(0x0259D8D8, void, self, value);
    self->mField0x4->mField0x64 = value;
}

VERIFY(0x0259D8D8, setNestedFloat0x64_0259D8D8);
