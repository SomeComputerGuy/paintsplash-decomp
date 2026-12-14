#include "paintsplash.h"

struct Inner0259D8E4 {
    u8 _pad0xB8[0xB8];
    be<f32> mField0xB8;
};

struct FieldHolder0259D8E4 {
    u8 _pad0x4[0x4];
    gptr<Inner0259D8E4> mField0x4;
};

PAINTSPLASH_OFFSET(Inner0259D8E4, mField0xB8, 0xB8);
PAINTSPLASH_OFFSET(FieldHolder0259D8E4, mField0x4, 0x4);

static void setNestedFloat0xB8_0259D8E4(FieldHolder0259D8E4* self, f32 value)
{
    PAINTSPLASH_FUNC(0x0259D8E4, void, self, value);
    self->mField0x4->mField0xB8 = value;
}

VERIFY(0x0259D8E4, setNestedFloat0xB8_0259D8E4);
