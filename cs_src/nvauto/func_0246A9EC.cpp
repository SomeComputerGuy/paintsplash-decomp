#include "paintsplash.h"

static void func_0246A9EC(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x0246A9EC, void, arg0, arg1, arg2);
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
    f32 fVar16;
    f32 fVar17;
    f32 fVar18;
    f32 fVar19;
    f32 fVar20;
    f32 fVar21;
    f32 fVar22;

    fVar11 = gabi::load<f32>((u32)(arg1 + 4)); fVar1 = gabi::load<f32>((u32)(arg2 + 0x28)); fVar12 = gabi::load<f32>((u32)(arg2 + 0x2c)); fVar2 = gabi::load<f32>((u32)(arg1 + 0x18)); fVar13 = gabi::load<f32>((u32)(arg1 + 0x1c)); fVar14 = gabi::load<f32>((u32)(arg2 + 4)); fVar3 = gabi::load<f32>((u32)(arg1 + 0x28)); fVar15 = gabi::load<f32>((u32)(arg1 + 0x2c)); fVar4 = gabi::load<f32>((u32)(arg1 + 8)); fVar16 = gabi::load<f32>((u32)(arg1 + 0xc)); fVar5 = gabi::load<f32>((u32)(arg2 + 0x20)); fVar17 = gabi::load<f32>((u32)(arg2 + 0x24)); fVar6 = gabi::load<f32>((u32)(arg1 + 0x10)); fVar18 = gabi::load<f32>((u32)(arg1 + 0x14)); fVar7 = gabi::load<f32>((u32)(arg2 + 8)); fVar19 = gabi::load<f32>((u32)(arg2 + 0xc)); fVar8 = gabi::load<f32>((u32)(arg1 + 0x20)); fVar20 = gabi::load<f32>((u32)(arg1 + 0x24)); fVar9 = gabi::load<f32>((u32)(arg2 + 0x18)); fVar21 = gabi::load<f32>((u32)(arg2 + 0x1c)); fVar10 = gabi::load<f32>((u32)(arg2 + 0x10)); fVar22 = gabi::load<f32>((u32)(arg2 + 0x14));
    gabi::store<f32>((u32)arg0, gabi::fsubs_ppc(gabi::load<f32>((u32)arg1), gabi::load<f32>((u32)arg2)));
    gabi::store<f32>((u32)(arg0 + 4), gabi::fsubs_ppc(fVar11, fVar14));
    gabi::store<f32>((u32)(arg0 + 0x28), gabi::fsubs_ppc(fVar3, fVar1));
    gabi::store<f32>((u32)(arg0 + 0x2c), gabi::fsubs_ppc(fVar15, fVar12));
    gabi::store<f32>((u32)(arg0 + 8), gabi::fsubs_ppc(fVar4, fVar7));
    gabi::store<f32>((u32)(arg0 + 0xc), gabi::fsubs_ppc(fVar16, fVar19));
    gabi::store<f32>((u32)(arg0 + 0x18), gabi::fsubs_ppc(fVar2, fVar9));
    gabi::store<f32>((u32)(arg0 + 0x1c), gabi::fsubs_ppc(fVar13, fVar21));
    gabi::store<f32>((u32)(arg0 + 0x10), gabi::fsubs_ppc(fVar6, fVar10));
    gabi::store<f32>((u32)(arg0 + 0x14), gabi::fsubs_ppc(fVar18, fVar22));
    gabi::store<f32>((u32)(arg0 + 0x20), gabi::fsubs_ppc(fVar8, fVar5));
    gabi::store<f32>((u32)(arg0 + 0x24), gabi::fsubs_ppc(fVar20, fVar17));
    return;
}

VERIFY(0x0246A9EC, func_0246A9EC);
