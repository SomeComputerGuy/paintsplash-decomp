#include "paintsplash.h"
#include "g_globals.h"

static u8 func_0265C8D8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0265C8D8, u8, arg0);
    u32 pfVar1;
    s32 iVar2;

    pfVar1 = (u32)gabi::call<s32>(0x02662D8C, gabi::load<s32>((u32)(arg0 + 0x34)));
    iVar2 = gabi::call<s32>(0x02662048, gabi::load<s32>((u32)(arg0 + 0x14)), gabi::load<s32>((u32)(gabi::load<s32>((u32)(arg0 + 0x48)) + 0x10)));
    return (u8)(gabi::fadds_ppc(__builtin_fabsf(gabi::fsubs_ppc(gabi::load<f32>(pfVar1), gabi::load<f32>((u32)(iVar2 + 4)))), __builtin_fabsf(gabi::fsubs_ppc(gabi::load<f32>(pfVar1 + 2 * 4), gabi::load<f32>((u32)(iVar2 + 0xc))))) < g_10094FBC.get());
}

VERIFY(0x0265C8D8, func_0265C8D8);
