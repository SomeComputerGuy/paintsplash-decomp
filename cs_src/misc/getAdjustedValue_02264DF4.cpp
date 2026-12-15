#include "paintsplash.h"

static f32 getAdjustedValue_02264DF4(u32 self)
{
    PAINTSPLASH_FUNC(0x02264DF4, f32, self);
    f32 saved, value;
    saved = gabi::call<f32>(0x0225C4FC, self), value = gabi::call<f32>(0x022540C0, self + 0x844u);
    if (value < gabi::load<f32>(0x1002A734u)) return gabi::fadds_ppc(value, saved);
    return gabi::fadds_ppc(gabi::fsubs_ppc(gabi::load<f32>(0x1002A738u), value), saved);
}

VERIFY(0x02264DF4, getAdjustedValue_02264DF4);
