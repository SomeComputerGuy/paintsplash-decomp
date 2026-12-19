#include "paintsplash.h"
#include "g_globals.h"

static f32 scaleByGlobalRatio_02469E70(f32 value)
{
    PAINTSPLASH_FUNC(0x02469E70, f32, value);
    f32 ratio = gabi::fdivs_ppc(g_1004C964.get(), g_1009D364.get());
    return gabi::fmuls_ppc(value, ratio);
}

VERIFY(0x02469E70, scaleByGlobalRatio_02469E70);
