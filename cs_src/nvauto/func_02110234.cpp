#include "paintsplash.h"

static void func_02110234(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x02110234, void, arg0, arg1, arg2);
    f32 fVar1;
    f32 fVar2;
    f32 fVar3;
    f32 fVar4;
    f32 fVar5;
    f32 fVar6;

    fVar3 = gabi::load<f32>((u32)(arg2 + 4)); fVar4 = gabi::load<f32>((u32)(arg1 + 4)); fVar1 = gabi::load<f32>((u32)(arg1 + 8)); fVar5 = gabi::load<f32>((u32)(arg1 + 0xc)); fVar2 = gabi::load<f32>((u32)(arg2 + 8)); fVar6 = gabi::load<f32>((u32)(arg2 + 0xc));
    gabi::store<f32>((u32)arg0, gabi::fadds_ppc(gabi::load<f32>((u32)arg1), gabi::load<f32>((u32)arg2)));
    gabi::store<f32>((u32)(arg0 + 4), gabi::fadds_ppc(fVar4, fVar3));
    gabi::store<f32>((u32)(arg0 + 8), gabi::fadds_ppc(fVar1, fVar2));
    gabi::store<f32>((u32)(arg0 + 0xc), gabi::fadds_ppc(fVar5, fVar6));
    return;
}

VERIFY(0x02110234, func_02110234);
