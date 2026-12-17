#include "paintsplash.h"

static void func_02261400(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02261400, void, arg0, arg1);
    f32 fVar1;
    f32 fVar2;
    f32 fVar3;
    f32 fVar4;

    fVar3 = gabi::load<f32>((u32)(arg1 + 0x28c)); fVar1 = gabi::load<f32>((u32)(arg1 + 0x290)); fVar4 = gabi::load<f32>((u32)(arg1 + 0x2d4)); fVar2 = gabi::load<f32>((u32)(arg1 + 0x2d8));
    gabi::store<f32>((u32)arg0, gabi::fadds_ppc(gabi::load<f32>((u32)(arg1 + 0x288)), gabi::load<f32>((u32)(arg1 + 0x2d0))));
    gabi::store<f32>((u32)(arg0 + 4), gabi::fadds_ppc(fVar3, fVar4));
    gabi::store<f32>((u32)(arg0 + 8), gabi::fadds_ppc(fVar1, fVar2));
    return;
}

VERIFY(0x02261400, func_02261400);
