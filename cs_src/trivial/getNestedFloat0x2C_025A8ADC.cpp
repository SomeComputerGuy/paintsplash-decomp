#include "paintsplash.h"

struct Inner025A8ADC {
    u8 _pad0x2C[0x2C];
    be<f32> mField0x2C;
};

struct FieldHolder025A8ADC {
    u8 _pad0x4[0x4];
    gptr<Inner025A8ADC> mField0x4;
};

PAINTSPLASH_OFFSET(Inner025A8ADC, mField0x2C, 0x2C);
PAINTSPLASH_OFFSET(FieldHolder025A8ADC, mField0x4, 0x4);

static f32 getNestedFloat0x2C_025A8ADC(FieldHolder025A8ADC* self)
{
    PAINTSPLASH_FUNC(0x025A8ADC, f32, self);
    return self->mField0x4->mField0x2C.get();
}

VERIFY(0x025A8ADC, getNestedFloat0x2C_025A8ADC);
