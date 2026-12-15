#include "paintsplash.h"

struct QuantizeSource0243BDF4 {
    u8 _pad0xC[0xC];
    be<f32> mValue;
    u8 _pad0x10[0x29];
    be<u8> mScaleEnabled;
};

PAINTSPLASH_OFFSET(QuantizeSource0243BDF4, mValue, 0xC);
PAINTSPLASH_OFFSET(QuantizeSource0243BDF4, mScaleEnabled, 0x39);
PAINTSPLASH_SIZE(QuantizeSource0243BDF4, 0x3A);

static s32 quantizeFieldC_0243BDF4(QuantizeSource0243BDF4* self)
{
    PAINTSPLASH_FUNC(0x0243BDF4, s32, self);
    if (self->mScaleEnabled.get() == 0u) {
        f32 scaled = gabi::fmuls_ppc(self->mValue.get(), gabi::load<f32>(0x100475E8u));
        return (s32)(s8)gabi::ftoi(scaled);
    }
    return 0;
}

VERIFY(0x0243BDF4, quantizeFieldC_0243BDF4);
