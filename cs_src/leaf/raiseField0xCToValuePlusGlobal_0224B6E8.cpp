#include "paintsplash.h"

struct Object0224B6E8 {
    u8 _pad0x8[0x8];
    be<f32> mField0x8;
    be<f32> mField0xC;
};

PAINTSPLASH_OFFSET(Object0224B6E8, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Object0224B6E8, mField0xC, 0xC);

static void raiseField0xCToValuePlusGlobal_0224B6E8(Object0224B6E8* self, f32 value)
{
    PAINTSPLASH_FUNC(0x0224B6E8, void, self, value);
    f32 shiftedValue = gabi::fadds_ppc(value, gabi::load<f32>(0x100295B4u)); self->mField0x8 = value;
    if (!(self->mField0xC < shiftedValue)) return;
    self->mField0xC = shiftedValue;
}

VERIFY(0x0224B6E8, raiseField0xCToValuePlusGlobal_0224B6E8);
