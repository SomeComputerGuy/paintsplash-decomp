#include "paintsplash.h"

static void func_023F56BC(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x023F56BC, void, arg0, arg1, arg2);
    f32 fVar1;
    f32 fVar2;
    s32 iVar3;
    f64 dVar4;

    fVar1 = gabi::fmuls_ppc(gabi::load<f32>((u32)arg2), gabi::load<f32>(0x100B5528u)); fVar2 = gabi::fmuls_ppc(gabi::load<f32>((u32)(arg2 + 4)), gabi::load<f32>(0x100B5528u)); dVar4 = (f64)gabi::fmuls_ppc(gabi::load<f32>(0x100B5528u), gabi::load<f32>((u32)(arg2 + 8)));
    iVar3 = gabi::call<s32>(0x023F4F24, arg0);
    gabi::store<f32>((u32)(iVar3 + 0x613ec), fVar1);
    gabi::store<f32>((u32)(iVar3 + 0x613f4), (f32)dVar4);
    gabi::store<f32>((u32)(iVar3 + 0x613f0), fVar2);
    iVar3 = gabi::call<s32>(0x023F4F24, arg0);
    gabi::store<f32>((u32)(iVar3 + 0x613f8), fVar1);
    gabi::store<f32>((u32)(iVar3 + 0x61400), (f32)dVar4);
    gabi::store<f32>((u32)(iVar3 + 0x613fc), fVar2);
    return;
}

VERIFY(0x023F56BC, func_023F56BC);
