#include "paintsplash.h"

static void func_024730EC(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x024730EC, void, arg0, arg1, arg2);
    f32 fVar1;
    f32 fVar2;
    f32 fVar3;
    f32 fVar4;

    fVar1 = gabi::load<f32>((u32)(arg2 + 4)); fVar2 = gabi::load<f32>((u32)(arg1 + 4)); fVar3 = gabi::load<f32>((u32)(arg2 + 8)); fVar4 = gabi::load<f32>((u32)(arg1 + 8));
    gabi::store<f32>((u32)arg0, gabi::fsubs_ppc(gabi::load<f32>((u32)arg1), gabi::load<f32>((u32)arg2)));
    gabi::store<f32>((u32)(arg0 + 8), gabi::fsubs_ppc(fVar4, fVar3));
    gabi::store<f32>((u32)(arg0 + 4), gabi::fsubs_ppc(fVar2, fVar1));
    return;
}

VERIFY(0x024730EC, func_024730EC);
