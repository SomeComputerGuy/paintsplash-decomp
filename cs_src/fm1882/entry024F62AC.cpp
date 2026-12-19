#include "paintsplash.h"
#include "g_globals.h"

static void decomp024F62AC(u32 arg3, u32 arg4, f32* arg5, u32 arg6, f32 argF1, f32 argF2, f32 argF3)
{
    PAINTSPLASH_FUNC(0x024F62AC, void, arg3, arg4, arg5, arg6, argF1, argF2, argF3);
    u32 obj = gabi::call<u32>(0x021348B0, gabi::call<u32>(0x02414A40, arg3));
    f32 loaded = gabi::load<f32>(obj + 0x90);
    gabi::call<u32>(0x021350E8, arg4, arg6, loaded, argF1, argF3);
    gabi::store<f32>(gabi::ea(arg5), gabi::fadds_ppc(gabi::load<f32>(gabi::ea(arg5)), argF2));
    u32 globalObj = gabi::call<u32>(0x0211CF98, g_100B5F3C.get());
    gabi::store<u32>(globalObj + 0x14, 1);
}

VERIFY(0x024F62AC, decomp024F62AC);
