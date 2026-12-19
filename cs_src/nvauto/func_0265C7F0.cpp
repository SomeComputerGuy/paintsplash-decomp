#include "paintsplash.h"
#include "g_globals.h"

static u8 func_0265C7F0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0265C7F0, u8, arg0);
    f32 fVar1;
    u32 arg0_00;
    u32 pfVar2;
    f32 fVar3;

    arg0_00 = gabi::call<u32>(0x02657E6C, arg0, 0x10094fb4);
    if (arg0_00 == 0x0u || gabi::load<s8>((u32)(gabi::load<s32>(arg0_00) + 0x288)) == '\0') {
        return 0u;
    }
    pfVar2 = (u32)gabi::call<s32>(0x02662D8C, gabi::load<s32>((u32)(arg0 + 0x34)));
    fVar3 = gabi::load<f32>(pfVar2); fVar1 = gabi::load<f32>(pfVar2 + 2 * 4);
    pfVar2 = (u32)gabi::call<s32>(0x02662D8C, (s32)arg0_00);
    return (u8)(gabi::fadds_ppc(__builtin_fabsf(gabi::fsubs_ppc(fVar3, gabi::load<f32>(pfVar2))), __builtin_fabsf(gabi::fsubs_ppc(fVar1, gabi::load<f32>(pfVar2 + 2 * 4)))) < g_10094E20.get());
}

VERIFY(0x0265C7F0, func_0265C7F0);
