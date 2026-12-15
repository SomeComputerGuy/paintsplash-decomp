#include "paintsplash.h"

static f32 scaleByGlobalRatio_023D54EC(f32 value)
{
    PAINTSPLASH_FUNC(0x023D54EC, f32, value);
    return gabi::fmuls_ppc(value, gabi::fdivs_ppc(gabi::load<f32>(0x1009D364u), gabi::load<f32>(0x100410BCu)));
}

VERIFY(0x023D54EC, scaleByGlobalRatio_023D54EC);
