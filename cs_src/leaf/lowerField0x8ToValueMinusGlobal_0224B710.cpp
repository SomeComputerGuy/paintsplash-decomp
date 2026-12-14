#include "paintsplash.h"

struct Object0224B710 {
    u8 _pad0x8[0x8];
    be<f32> mField0x8;
    be<f32> mField0xC;
};

PAINTSPLASH_OFFSET(Object0224B710, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Object0224B710, mField0xC, 0xC);

static void lowerField0x8ToValueMinusGlobal_0224B710(Object0224B710* self, f32 value)
{
    PAINTSPLASH_FUNC(0x0224B710, void, self, value);
    f32 shiftedValue = gabi::fsubs_ppc(value, gabi::load<f32>(0x100295B4u)); self->mField0xC = value;
    if (!(self->mField0x8 > shiftedValue)) return;
    self->mField0x8 = shiftedValue;
}

VERIFY(0x0224B710, lowerField0x8ToValueMinusGlobal_0224B710);
