#include "paintsplash.h"

struct Inner025A0428 {
    be<f32> mField0x00;
};

struct FieldHolder025A0428 {
    u8 _pad0x4[0x4];
    gptr<Inner025A0428> mField0x4;
};

PAINTSPLASH_OFFSET(Inner025A0428, mField0x00, 0x00);
PAINTSPLASH_OFFSET(FieldHolder025A0428, mField0x4, 0x4);

static void setNestedFloat0x00_025A0428(FieldHolder025A0428* self, f32 value)
{
    PAINTSPLASH_FUNC(0x025A0428, void, self, value);
    self->mField0x4->mField0x00 = value;
}

VERIFY(0x025A0428, setNestedFloat0x00_025A0428);
