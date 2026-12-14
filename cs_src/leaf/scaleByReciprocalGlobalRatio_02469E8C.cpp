#include "paintsplash.h"

static f32 scaleByReciprocalGlobalRatio_02469E8C(f32 value)
{
    PAINTSPLASH_FUNC(0x02469E8C, f32, value);
    f32 ratio = gabi::fdivs_ppc(gabi::load<f32>(0x1009D364u), gabi::load<f32>(0x1004C964u));
    return gabi::fmuls_ppc(value, ratio);
}

VERIFY(0x02469E8C, scaleByReciprocalGlobalRatio_02469E8C);
