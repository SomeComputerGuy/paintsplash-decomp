#include "paintsplash.h"

static void func_0246AA50(s32 arg0, s32 arg1, f32 arg2)
{
    PAINTSPLASH_FUNC(0x0246AA50, void, arg0, arg1, arg2);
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

    fVar6 = gabi::load<f32>((u32)(arg1 + 0x14)); fVar1 = gabi::load<f32>((u32)(arg1 + 8)); fVar7 = gabi::load<f32>((u32)(arg1 + 0xc)); fVar2 = gabi::load<f32>((u32)(arg1 + 0x28)); fVar8 = gabi::load<f32>((u32)(arg1 + 0x2c)); fVar3 = gabi::load<f32>((u32)(arg1 + 0x18)); fVar9 = gabi::load<f32>((u32)(arg1 + 0x1c)); fVar4 = gabi::load<f32>((u32)(arg1 + 0x20)); fVar10 = gabi::load<f32>((u32)(arg1 + 0x24)); fVar5 = gabi::load<f32>((u32)arg1); fVar11 = gabi::load<f32>((u32)(arg1 + 4));
    gabi::store<f32>((u32)(arg0 + 0x10), gabi::fmuls_ppc(gabi::load<f32>((u32)(arg1 + 0x10)), arg2));
    gabi::store<f32>((u32)(arg0 + 0x14), gabi::fmuls_ppc(fVar6, arg2));
    gabi::store<f32>((u32)(arg0 + 8), gabi::fmuls_ppc(fVar1, arg2));
    gabi::store<f32>((u32)(arg0 + 0xc), gabi::fmuls_ppc(fVar7, arg2));
    gabi::store<f32>((u32)(arg0 + 0x20), gabi::fmuls_ppc(fVar4, arg2));
    gabi::store<f32>((u32)(arg0 + 0x24), gabi::fmuls_ppc(fVar10, arg2));
    gabi::store<f32>((u32)(arg0 + 0x18), gabi::fmuls_ppc(fVar3, arg2));
    gabi::store<f32>((u32)(arg0 + 0x1c), gabi::fmuls_ppc(fVar9, arg2));
    gabi::store<f32>((u32)(arg0 + 0x28), gabi::fmuls_ppc(fVar2, arg2));
    gabi::store<f32>((u32)(arg0 + 0x2c), gabi::fmuls_ppc(fVar8, arg2));
    gabi::store<f32>((u32)arg0, gabi::fmuls_ppc(fVar5, arg2));
    gabi::store<f32>((u32)(arg0 + 4), gabi::fmuls_ppc(fVar11, arg2));
    return;
}

VERIFY(0x0246AA50, func_0246AA50);
