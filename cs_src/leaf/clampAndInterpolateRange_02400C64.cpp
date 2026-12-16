#include "paintsplash.h"

struct Range02400C64 {
    u8 _pad0x4[0x4];
    be<f32> mMinimum0x4;
    be<f32> mMaximum0x8;
    be<f32> mField0xC;
};

PAINTSPLASH_OFFSET(Range02400C64, mMinimum0x4, 0x4);
PAINTSPLASH_OFFSET(Range02400C64, mMaximum0x8, 0x8);
PAINTSPLASH_OFFSET(Range02400C64, mField0xC, 0xC);
PAINTSPLASH_OPAQUE(Object02400C64);

static void clampAndInterpolateRange_02400C64(Range02400C64* self, f32 first, f32 second)
{
    PAINTSPLASH_FUNC(0x02400C64, void, self, first, second);
    f32 minimum = self->mMinimum0x4, maximum = self->mMaximum0x8;
    if (minimum > maximum) {
        f32 ratio = gabi::fdivs_ppc(gabi::fsubs_ppc(minimum, maximum), self->mField0xC), limit = gabi::load<f32>(0x10043618u), diff = gabi::fsubs_ppc(limit, ratio);
        f32 clamped = diff < 0.0f ? limit : ratio;
        self->mMinimum0x4 = gabi::fmadds(second, clamped, first);
        gabi::call<void>(0x02400C2C, self, first, second);
        return;
    }
    gabi::call<void>(0x02400C2C, self, first, second); f32 low = self->mMinimum0x4, high = self->mMaximum0x8, diff = gabi::fsubs_ppc(high, low);
    self->mMinimum0x4 = diff < 0.0f ? high : low;
}

VERIFY(0x02400C64, clampAndInterpolateRange_02400C64);
