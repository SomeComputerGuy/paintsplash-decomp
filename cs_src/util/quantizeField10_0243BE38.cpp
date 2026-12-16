#include "paintsplash.h"

struct QuantizeSource0243BE38 {
    u8 _pad0x10[0x10];
    be<f32> mValue;
    u8 _pad0x14[0x25];
    be<u8> mScaleEnabled;
};

PAINTSPLASH_OFFSET(QuantizeSource0243BE38, mValue, 0x10);
PAINTSPLASH_OFFSET(QuantizeSource0243BE38, mScaleEnabled, 0x39);
PAINTSPLASH_SIZE(QuantizeSource0243BE38, 0x3A);

static s32 quantizeField10_0243BE38(QuantizeSource0243BE38* self)
{
    PAINTSPLASH_FUNC(0x0243BE38, s32, self);
    if (self->mScaleEnabled.get() == 0u) {
        f32 scaled = gabi::fmuls_ppc(self->mValue.get(), gabi::load<f32>(0x100475E8u));
        return (s32)(s8)gabi::ftoi(scaled);
    }
    return 0;
}

VERIFY(0x0243BE38, quantizeField10_0243BE38);
