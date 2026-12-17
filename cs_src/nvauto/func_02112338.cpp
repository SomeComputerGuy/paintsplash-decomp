#include "paintsplash.h"

static void func_02112338(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02112338, void, arg0, arg1);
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
    f32 fVar12;
    f32 fVar13;
    f32 fVar14;
    f32 fVar15;

    fVar1 = gabi::load<f32>((u32)(arg1 + 0x28)); fVar8 = gabi::load<f32>((u32)(arg1 + 0x2c)); fVar9 = gabi::load<f32>((u32)(arg1 + 0xc)); fVar2 = gabi::load<f32>((u32)(arg1 + 0x18)); fVar10 = gabi::load<f32>((u32)(arg1 + 0x1c)); fVar3 = gabi::load<f32>((u32)(arg1 + 0x38)); fVar11 = gabi::load<f32>((u32)(arg1 + 0x3c)); fVar4 = gabi::load<f32>((u32)(arg1 + 0x10)); fVar12 = gabi::load<f32>((u32)(arg1 + 0x14)); fVar5 = gabi::load<f32>((u32)(arg1 + 0x20)); fVar13 = gabi::load<f32>((u32)(arg1 + 0x24)); fVar6 = gabi::load<f32>((u32)(arg1 + 0x30)); fVar14 = gabi::load<f32>((u32)(arg1 + 0x34)); fVar7 = gabi::load<f32>((u32)arg1); fVar15 = gabi::load<f32>((u32)(arg1 + 4));
    gabi::store<f32>((u32)(arg0 + 8), gabi::fadds_ppc(gabi::load<f32>((u32)(arg0 + 8)), gabi::load<f32>((u32)(arg1 + 8))));
    gabi::store<f32>((u32)(arg0 + 0xc), gabi::fadds_ppc(gabi::load<f32>((u32)(arg0 + 0xc)), fVar9));
    gabi::store<f32>((u32)(arg0 + 0x38), gabi::fadds_ppc(gabi::load<f32>((u32)(arg0 + 0x38)), fVar3));
    gabi::store<f32>((u32)(arg0 + 0x3c), gabi::fadds_ppc(gabi::load<f32>((u32)(arg0 + 0x3c)), fVar11));
    gabi::store<f32>((u32)arg0, gabi::fadds_ppc(gabi::load<f32>((u32)arg0), fVar7));
    gabi::store<f32>((u32)(arg0 + 4), gabi::fadds_ppc(gabi::load<f32>((u32)(arg0 + 4)), fVar15));
    gabi::store<f32>((u32)(arg0 + 0x18), gabi::fadds_ppc(gabi::load<f32>((u32)(arg0 + 0x18)), fVar2));
    gabi::store<f32>((u32)(arg0 + 0x1c), gabi::fadds_ppc(gabi::load<f32>((u32)(arg0 + 0x1c)), fVar10));
    gabi::store<f32>((u32)(arg0 + 0x10), gabi::fadds_ppc(gabi::load<f32>((u32)(arg0 + 0x10)), fVar4));
    gabi::store<f32>((u32)(arg0 + 0x14), gabi::fadds_ppc(gabi::load<f32>((u32)(arg0 + 0x14)), fVar12));
    gabi::store<f32>((u32)(arg0 + 0x30), gabi::fadds_ppc(gabi::load<f32>((u32)(arg0 + 0x30)), fVar6));
    gabi::store<f32>((u32)(arg0 + 0x34), gabi::fadds_ppc(gabi::load<f32>((u32)(arg0 + 0x34)), fVar14));
    gabi::store<f32>((u32)(arg0 + 0x28), gabi::fadds_ppc(gabi::load<f32>((u32)(arg0 + 0x28)), fVar1));
    gabi::store<f32>((u32)(arg0 + 0x2c), gabi::fadds_ppc(gabi::load<f32>((u32)(arg0 + 0x2c)), fVar8));
    gabi::store<f32>((u32)(arg0 + 0x20), gabi::fadds_ppc(gabi::load<f32>((u32)(arg0 + 0x20)), fVar5));
    gabi::store<f32>((u32)(arg0 + 0x24), gabi::fadds_ppc(gabi::load<f32>((u32)(arg0 + 0x24)), fVar13));
    return;
}

VERIFY(0x02112338, func_02112338);
