#include "paintsplash.h"

struct FloatFields021B68EC {
    u8 _pad0x1E4[0x1E4];
    be<f32> mField0x1E4;
    u8 _pad0x1E8[0x4];
    be<f32> mField0x1EC;
};

PAINTSPLASH_OFFSET(FloatFields021B68EC, mField0x1E4, 0x1E4);
PAINTSPLASH_OFFSET(FloatFields021B68EC, mField0x1EC, 0x1EC);

static f32 divideFieldByField_021B68EC(FloatFields021B68EC* self)
{
    PAINTSPLASH_FUNC(0x021B68EC, f32, self);
    f32 divisor = self->mField0x1E4, global = gabi::load<f32>(0x10020E18);
    if (!(divisor > global)) return global;
    return gabi::fdivs_ppc(self->mField0x1EC, divisor);
}

VERIFY(0x021B68EC, divideFieldByField_021B68EC);
