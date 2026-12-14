#include "paintsplash.h"

static f32 computeScaledDifference_02670048(f32 value1, f32 value2)
{
    PAINTSPLASH_FUNC(0x02670048, f32, value1, value2);
    f32 scale = gabi::load<f32>(0x10095614u); f32 bias = gabi::load<f32>(0x10095610u); f32 difference = gabi::fsubs_ppc(value1, scale); f32 sum = gabi::fadds_ppc(value2, bias); return gabi::fmadds(difference, sum, scale);
}

VERIFY(0x02670048, computeScaledDifference_02670048);
