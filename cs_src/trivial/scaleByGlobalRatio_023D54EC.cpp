#include "paintsplash.h"
#include "g_globals.h"

static f32 scaleByGlobalRatio_023D54EC(f32 value)
{
    PAINTSPLASH_FUNC(0x023D54EC, f32, value);
    return gabi::fmuls_ppc(value, gabi::fdivs_ppc(g_1009D364.get(), g_100410BC.get()));
}

VERIFY(0x023D54EC, scaleByGlobalRatio_023D54EC);
