#include "paintsplash.h"
#include "g_globals.h"

static f32 interpolateTablePair_023AFDC4(u32 arg)
{
    PAINTSPLASH_FUNC(0x023AFDC4, f32, arg);
    f32 scaled = (f32)(arg & 0xFFFFFFu); u32 index = (arg >> 24) << 4;
    f32 upper = gabi::load<f32>(0x1009D7A4u + index + 4u);
    f32 product = gabi::fmuls_ppc(upper, scaled); f32 lower = gabi::load<f32>(0x1009D7A4u + index); f32 base = g_1003F1EC.get();
    return gabi::fmadds(product, base, lower);
}

VERIFY(0x023AFDC4, interpolateTablePair_023AFDC4);
