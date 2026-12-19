#include "paintsplash.h"
#include "g_globals.h"

static u32 isProductNotAboveLimit_022973E0()
{
    PAINTSPLASH_FUNC(0x022973E0, u32);
    f32 base;
    f32 factor;
    f32 limit;
    base = g_1002B7F8.get(), factor = g_100B49FC.get(), limit = g_1012621C.get();
    f32 product = gabi::fmuls_ppc(factor, base);
    return product > limit ? 0u : 1u;
}

VERIFY(0x022973E0, isProductNotAboveLimit_022973E0);
