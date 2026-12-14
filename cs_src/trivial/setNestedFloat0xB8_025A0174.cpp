#include "paintsplash.h"

struct Inner025A0174 {
    u8 _pad0xB8[0xB8];
    be<f32> mField0xB8;
};

struct FieldHolder025A0174 {
    u8 _pad0x4[0x4];
    gptr<Inner025A0174> mField0x4;
};

PAINTSPLASH_OFFSET(Inner025A0174, mField0xB8, 0xB8);
PAINTSPLASH_OFFSET(FieldHolder025A0174, mField0x4, 0x4);

static void setNestedFloat0xB8_025A0174(FieldHolder025A0174* self, f32 value)
{
    PAINTSPLASH_FUNC(0x025A0174, void, self, value);
    self->mField0x4->mField0xB8 = value;
}

VERIFY(0x025A0174, setNestedFloat0xB8_025A0174);
