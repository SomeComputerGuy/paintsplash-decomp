#include "paintsplash.h"

struct Inner025A4DEC {
    be<f32> mField0x0;
};

struct FieldHolder025A4DEC {
    u8 _pad0x4[0x4];
    gptr<Inner025A4DEC> mField0x4;
};

PAINTSPLASH_OFFSET(Inner025A4DEC, mField0x0, 0x0);
PAINTSPLASH_OFFSET(FieldHolder025A4DEC, mField0x4, 0x4);

static void setNestedFloat0x0_025A4DEC(FieldHolder025A4DEC* self, f32 value)
{
    PAINTSPLASH_FUNC(0x025A4DEC, void, self, value);
    self->mField0x4->mField0x0 = value;
}

VERIFY(0x025A4DEC, setNestedFloat0x0_025A4DEC);
