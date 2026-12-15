#include "paintsplash.h"

static u32 isProductNotAboveLimit_022973E0()
{
    PAINTSPLASH_FUNC(0x022973E0, u32);
    f32 base;
    f32 factor;
    f32 limit;
    base = gabi::load<f32>(0x1002B7F8u), factor = gabi::load<f32>(0x100B49FCu), limit = gabi::load<f32>(0x1012621Cu);
    f32 product = gabi::fmuls_ppc(factor, base);
    return product > limit ? 0u : 1u;
}

VERIFY(0x022973E0, isProductNotAboveLimit_022973E0);
