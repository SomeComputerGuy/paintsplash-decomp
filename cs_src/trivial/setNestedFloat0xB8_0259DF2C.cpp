#include "paintsplash.h"

struct Inner0259DF2C {
    u8 _pad0xB8[0xB8];
    be<f32> mField0xB8;
};

struct FieldHolder0259DF2C {
    u8 _pad0x4[0x4];
    gptr<Inner0259DF2C> mField0x4;
};

PAINTSPLASH_OFFSET(Inner0259DF2C, mField0xB8, 0xB8);
PAINTSPLASH_OFFSET(FieldHolder0259DF2C, mField0x4, 0x4);

static void setNestedFloat0xB8_0259DF2C(FieldHolder0259DF2C* self, f32 value)
{
    PAINTSPLASH_FUNC(0x0259DF2C, void, self, value);
    self->mField0x4->mField0xB8.set(value);
}

VERIFY(0x0259DF2C, setNestedFloat0xB8_0259DF2C);
