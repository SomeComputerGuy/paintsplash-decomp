#include "paintsplash.h"

static u32 func_022497EC(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x022497EC, u32, arg0, arg1, arg2);
    f32 fVar1;
    f32 fVar2;
    s32 iVar3;
    u32 uVar4;
    f64 dVar5;
    f64 dVar6;

    uVar4 = 0u;
    iVar3 = gabi::call<s32>(0x02262FD0, arg2);
    dVar6 = (f64)gabi::load<f32>((u32)(iVar3 + 8));
    dVar5 = gabi::call<f64>(0x02260AFC, arg2);
    fVar1 = (f32)gabi::fsub_ppc((f64)gabi::load<f32>((u32)(arg1 + 0x118)), dVar6); fVar2 = (f32)gabi::fsub_ppc((f64)gabi::load<f32>((u32)(arg1 + 0x118)), dVar5);
    if (gabi::fmuls_ppc(fVar1, fVar2) < gabi::load<f32>(0x10028E64u) || fVar1 == gabi::load<f32>(0x10028E64u) && fVar2 != gabi::load<f32>(0x10028E64u)) {
        uVar4 = 1u;
    }
    return uVar4;
}

VERIFY(0x022497EC, func_022497EC);
