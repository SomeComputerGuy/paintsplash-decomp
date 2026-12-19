#include "paintsplash.h"
#include "Class_02400C64.h"
#include "g_globals.h"

PAINTSPLASH_OPAQUE(Object02400C64);

static void clampAndInterpolateRange_02400C64(Class_02400C64* self, f32 first, f32 second)
{
    PAINTSPLASH_FUNC(0x02400C64, void, self, first, second);
    f32 minimum = self->mMinimum0x4, maximum = self->mMaximum0x8;
    if (minimum > maximum) {
        f32 ratio = gabi::fdivs_ppc(gabi::fsubs_ppc(minimum, maximum), self->field_0xC), limit = g_10043618.get(), diff = gabi::fsubs_ppc(limit, ratio);
        f32 clamped = diff < 0.0f ? limit : ratio;
        self->mMinimum0x4 = gabi::fmadds(second, clamped, first);
        gabi::call<void>(0x02400C2C, self, first, second);
        return;
    }
    gabi::call<void>(0x02400C2C, self, first, second); f32 low = self->mMinimum0x4, high = self->mMaximum0x8, diff = gabi::fsubs_ppc(high, low);
    self->mMinimum0x4 = diff < 0.0f ? high : low;
}

VERIFY(0x02400C64, clampAndInterpolateRange_02400C64);
