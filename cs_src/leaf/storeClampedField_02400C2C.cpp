#include "paintsplash.h"

struct ClampedFields02400C2C {
    u8 _pad0x0[0x8];
    be<f32> mField0x08;
    be<f32> mField0x0C;
};

PAINTSPLASH_OFFSET(ClampedFields02400C2C, mField0x08, 0x08);
PAINTSPLASH_OFFSET(ClampedFields02400C2C, mField0x0C, 0x0C);

static void storeClampedField_02400C2C(ClampedFields02400C2C* self, f32 firstValue, f32 secondValue)
{
    PAINTSPLASH_FUNC(0x02400C2C, void, self, firstValue, secondValue);
    f32 limit = gabi::load<f32>(0x10043618u);
    self->mField0x08 = firstValue, self->mField0x0C = secondValue < limit ? limit : secondValue;
}

VERIFY(0x02400C2C, storeClampedField_02400C2C);
