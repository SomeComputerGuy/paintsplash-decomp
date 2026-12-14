#include "paintsplash.h"

static f32 scaleByGlobalRatio_02469E70(f32 value)
{
    PAINTSPLASH_FUNC(0x02469E70, f32, value);
    f32 ratio = gabi::fdivs_ppc(gabi::load<f32>(0x1004C964u), gabi::load<f32>(0x1009D364u));
    return gabi::fmuls_ppc(value, ratio);
}

VERIFY(0x02469E70, scaleByGlobalRatio_02469E70);
