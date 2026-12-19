#include "paintsplash.h"
#include "g_globals.h"

struct ValueHolder0239DE50 {
    u8 _pad0x134[0x134];
    be<f32> mValue;
};

PAINTSPLASH_OFFSET(ValueHolder0239DE50, mValue, 0x134);

static u32 compareFloatRanges_0239DE50(ValueHolder0239DE50* self, u32 other, s32 flag)
{
    PAINTSPLASH_FUNC(0x0239DE50, u32, self, other, flag);
    f32 first = gabi::f32_from_bits(gabi::call<u32>(0x0239DDA8, self)), candidate = gabi::load<f32>(other);
    if (!(candidate > first)) {
        return 0;
    }
    f32 second = gabi::f32_from_bits(gabi::call<u32>(0x0239DDFC, self));
    if (!(candidate < second)) {
        return 0;
    }
    if (flag == 0) {
        return 1;
    }
    f32 product = gabi::fmuls_ppc(self->mValue, g_1003F1A8.get()), limitValue = gabi::load<f32>(other + 8);
    if (limitValue < -product) {
        return 0;
    }
    if (!(limitValue > product)) {
        return 1;
    }
    return 0;
}

VERIFY(0x0239DE50, compareFloatRanges_0239DE50);
