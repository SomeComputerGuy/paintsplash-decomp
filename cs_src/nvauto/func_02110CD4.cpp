#include "paintsplash.h"

static void func_02110CD4(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02110CD4, void, arg0, arg1);
    f32 fVar1;
    f32 fVar2;
    f32 fVar3;
    f32 fVar4;
    f32 fVar5;
    f32 fVar6;
    f32 fVar7;
    f32 fVar8;
    f32 fVar9;
    f32 fVar10;
    f32 fVar11;

    fVar6 = gabi::load<f32>((u32)(arg1 + 4)); fVar1 = gabi::load<f32>((u32)(arg1 + 0x20)); fVar7 = gabi::load<f32>((u32)(arg1 + 0x24)); fVar2 = gabi::load<f32>((u32)(arg1 + 0x18)); fVar8 = gabi::load<f32>((u32)(arg1 + 0x1c)); fVar3 = gabi::load<f32>((u32)(arg1 + 0x28)); fVar9 = gabi::load<f32>((u32)(arg1 + 0x2c)); fVar4 = gabi::load<f32>((u32)(arg1 + 8)); fVar10 = gabi::load<f32>((u32)(arg1 + 0xc)); fVar5 = gabi::load<f32>((u32)(arg1 + 0x10)); fVar11 = gabi::load<f32>((u32)(arg1 + 0x14));
    gabi::store<f32>((u32)arg0, gabi::fadds_ppc(gabi::load<f32>((u32)arg0), gabi::load<f32>((u32)arg1)));
    gabi::store<f32>((u32)(arg0 + 4), gabi::fadds_ppc(gabi::load<f32>((u32)(arg0 + 4)), fVar6));
    gabi::store<f32>((u32)(arg0 + 0x20), gabi::fadds_ppc(gabi::load<f32>((u32)(arg0 + 0x20)), fVar1));
    gabi::store<f32>((u32)(arg0 + 0x24), gabi::fadds_ppc(gabi::load<f32>((u32)(arg0 + 0x24)), fVar7));
    gabi::store<f32>((u32)(arg0 + 0x10), gabi::fadds_ppc(gabi::load<f32>((u32)(arg0 + 0x10)), fVar5));
    gabi::store<f32>((u32)(arg0 + 0x14), gabi::fadds_ppc(gabi::load<f32>((u32)(arg0 + 0x14)), fVar11));
    gabi::store<f32>((u32)(arg0 + 0x18), gabi::fadds_ppc(gabi::load<f32>((u32)(arg0 + 0x18)), fVar2));
    gabi::store<f32>((u32)(arg0 + 0x1c), gabi::fadds_ppc(gabi::load<f32>((u32)(arg0 + 0x1c)), fVar8));
    gabi::store<f32>((u32)(arg0 + 0x28), gabi::fadds_ppc(gabi::load<f32>((u32)(arg0 + 0x28)), fVar3));
    gabi::store<f32>((u32)(arg0 + 0x2c), gabi::fadds_ppc(gabi::load<f32>((u32)(arg0 + 0x2c)), fVar9));
    gabi::store<f32>((u32)(arg0 + 8), gabi::fadds_ppc(gabi::load<f32>((u32)(arg0 + 8)), fVar4));
    gabi::store<f32>((u32)(arg0 + 0xc), gabi::fadds_ppc(gabi::load<f32>((u32)(arg0 + 0xc)), fVar10));
    return;
}

VERIFY(0x02110CD4, func_02110CD4);
