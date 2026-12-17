#include "paintsplash.h"

static void func_021DF32C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x021DF32C, void, arg0, arg1);
    f32 fVar1;
    f32 fVar2;
    f32 fVar3;
    f32 fVar4;

    fVar3 = gabi::load<f32>((u32)(arg1 + 0x10)); fVar4 = gabi::load<f32>((u32)(arg1 + 4)); fVar1 = gabi::load<f32>((u32)(arg1 + 8)); fVar2 = gabi::load<f32>((u32)(arg1 + 0x14));
    gabi::store<f32>((u32)arg0, gabi::fsubs_ppc(gabi::load<f32>((u32)arg1), gabi::load<f32>((u32)(arg1 + 0xc))));
    gabi::store<f32>((u32)(arg0 + 4), gabi::fsubs_ppc(fVar4, fVar3));
    gabi::store<f32>((u32)(arg0 + 8), gabi::fsubs_ppc(fVar1, fVar2));
    return;
}

VERIFY(0x021DF32C, func_021DF32C);
