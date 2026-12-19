#include "paintsplash.h"
#include "g_globals.h"

static f32 computeScaledDifference_02670048(f32 value1, f32 value2)
{
    PAINTSPLASH_FUNC(0x02670048, f32, value1, value2);
    f32 scale = g_10095614.get(); f32 bias = g_10095610.get(); f32 difference = gabi::fsubs_ppc(value1, scale); f32 sum = gabi::fadds_ppc(value2, bias); return gabi::fmadds(difference, sum, scale);
}

VERIFY(0x02670048, computeScaledDifference_02670048);
