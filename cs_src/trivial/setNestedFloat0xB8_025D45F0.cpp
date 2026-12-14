#include "paintsplash.h"

struct Inner025D45F0 {
    u8 _pad0xB8[0xB8];
    be<f32> mField0xB8;
};

struct FieldHolder025D45F0 {
    u8 _pad0x4[0x4];
    gptr<Inner025D45F0> mField0x4;
};

PAINTSPLASH_OFFSET(Inner025D45F0, mField0xB8, 0xB8);
PAINTSPLASH_OFFSET(FieldHolder025D45F0, mField0x4, 0x4);

static void setNestedFloat0xB8_025D45F0(FieldHolder025D45F0* self, f32 value)
{
    PAINTSPLASH_FUNC(0x025D45F0, void, self, value);
    self->mField0x4->mField0xB8 = value;
}

VERIFY(0x025D45F0, setNestedFloat0xB8_025D45F0);
