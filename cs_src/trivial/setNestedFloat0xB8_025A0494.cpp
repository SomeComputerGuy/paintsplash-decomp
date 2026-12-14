#include "paintsplash.h"

struct Inner025A0494 {
    u8 _pad0xB8[0xB8];
    be<f32> mField0xB8;
};

struct FieldHolder025A0494 {
    u8 _pad0x4[0x4];
    gptr<Inner025A0494> mField0x4;
};

PAINTSPLASH_OFFSET(Inner025A0494, mField0xB8, 0xB8);
PAINTSPLASH_OFFSET(FieldHolder025A0494, mField0x4, 0x4);

static void setNestedFloat0xB8_025A0494(FieldHolder025A0494* self, f32 value)
{
    PAINTSPLASH_FUNC(0x025A0494, void, self, value);
    self->mField0x4->mField0xB8 = value;
}

VERIFY(0x025A0494, setNestedFloat0xB8_025A0494);
