#include "paintsplash.h"

static void func_02258574(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02258574, void, arg0, arg1);
    f32 fVar1;
    f32 fVar2;
    s32 iVar3;
    s32 iVar4;

    iVar3 = gabi::load<s32>((u32)(arg1 + 0x80)); iVar4 = gabi::load<s32>((u32)(arg0 + 0x80));
    fVar1 = gabi::load<f32>((u32)(iVar4 + 0x24)); fVar2 = gabi::load<f32>((u32)(iVar4 + 0x28));
    if (gabi::load<f32>((u32)(iVar3 + 0x20)) != gabi::load<f32>((u32)(iVar4 + 0x20))) {
        gabi::store<f32>((u32)(iVar3 + 0x20), gabi::load<f32>((u32)(iVar4 + 0x20)));
        gabi::store<u8>(gabi::load<u32>((u32)(iVar3 + 0x10)), 1u);
    }
    if (gabi::load<f32>((u32)(iVar3 + 0x24)) != fVar1) {
        gabi::store<f32>((u32)(iVar3 + 0x24), fVar1);
        gabi::store<u8>(gabi::load<u32>((u32)(iVar3 + 0x10)), 1u);
    }
    if (gabi::load<f32>((u32)(iVar3 + 0x28)) != fVar2) {
        gabi::store<f32>((u32)(iVar3 + 0x28), fVar2);
        gabi::store<u8>(gabi::load<u32>((u32)(iVar3 + 0x10)), 1u);
    }
    iVar3 = gabi::load<s32>((u32)(arg1 + 0x84)); iVar4 = gabi::load<s32>((u32)(arg0 + 0x84));
    fVar1 = gabi::load<f32>((u32)(iVar4 + 0x24)); fVar2 = gabi::load<f32>((u32)(iVar4 + 0x28));
    if (gabi::load<f32>((u32)(iVar3 + 0x20)) != gabi::load<f32>((u32)(iVar4 + 0x20))) {
        gabi::store<f32>((u32)(iVar3 + 0x20), gabi::load<f32>((u32)(iVar4 + 0x20)));
        gabi::store<u8>(gabi::load<u32>((u32)(iVar3 + 0x10)), 1u);
    }
    if (gabi::load<f32>((u32)(iVar3 + 0x24)) != fVar1) {
        gabi::store<f32>((u32)(iVar3 + 0x24), fVar1);
        gabi::store<u8>(gabi::load<u32>((u32)(iVar3 + 0x10)), 1u);
    }
    if (gabi::load<f32>((u32)(iVar3 + 0x28)) != fVar2) {
        gabi::store<f32>((u32)(iVar3 + 0x28), fVar2);
        gabi::store<u8>(gabi::load<u32>((u32)(iVar3 + 0x10)), 1u);
    }
    iVar4 = gabi::load<s32>((u32)(arg1 + 0x88)); iVar3 = gabi::load<s32>((u32)(arg0 + 0x88));
    fVar1 = gabi::load<f32>((u32)(iVar3 + 0x24)); fVar2 = gabi::load<f32>((u32)(iVar3 + 0x28));
    if (gabi::load<f32>((u32)(iVar4 + 0x20)) != gabi::load<f32>((u32)(iVar3 + 0x20))) {
        gabi::store<f32>((u32)(iVar4 + 0x20), gabi::load<f32>((u32)(iVar3 + 0x20)));
        gabi::store<u8>(gabi::load<u32>((u32)(iVar4 + 0x10)), 1u);
    }
    if (gabi::load<f32>((u32)(iVar4 + 0x24)) != fVar1) {
        gabi::store<f32>((u32)(iVar4 + 0x24), fVar1);
        gabi::store<u8>(gabi::load<u32>((u32)(iVar4 + 0x10)), 1u);
    }
    if (gabi::load<f32>((u32)(iVar4 + 0x28)) != fVar2) {
        gabi::store<f32>((u32)(iVar4 + 0x28), fVar2);
        gabi::store<u8>(gabi::load<u32>((u32)(iVar4 + 0x10)), 1u);
    }
    iVar3 = gabi::load<s32>((u32)(arg1 + 0x90)); iVar4 = gabi::load<s32>((u32)(arg0 + 0x90));
    fVar1 = gabi::load<f32>((u32)(iVar4 + 0x24)); fVar2 = gabi::load<f32>((u32)(iVar4 + 0x28));
    if (gabi::load<f32>((u32)(iVar3 + 0x20)) != gabi::load<f32>((u32)(iVar4 + 0x20))) {
        gabi::store<f32>((u32)(iVar3 + 0x20), gabi::load<f32>((u32)(iVar4 + 0x20)));
        gabi::store<u8>(gabi::load<u32>((u32)(iVar3 + 0x10)), 1u);
    }
    if (gabi::load<f32>((u32)(iVar3 + 0x24)) != fVar1) {
        gabi::store<f32>((u32)(iVar3 + 0x24), fVar1);
        gabi::store<u8>(gabi::load<u32>((u32)(iVar3 + 0x10)), 1u);
    }
    if (gabi::load<f32>((u32)(iVar3 + 0x28)) != fVar2) {
        gabi::store<f32>((u32)(iVar3 + 0x28), fVar2);
        gabi::store<u8>(gabi::load<u32>((u32)(iVar3 + 0x10)), 1u);
    }
    gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(arg1 + 0x24)) + 300)), (f64)gabi::load<f32>((u32)(arg0 + 0x108)), (f64)gabi::load<f32>((u32)(arg0 + 0x10c)), (f64)gabi::load<f32>((u32)(arg0 + 0x110)));
    return;
}

VERIFY(0x02258574, func_02258574);
