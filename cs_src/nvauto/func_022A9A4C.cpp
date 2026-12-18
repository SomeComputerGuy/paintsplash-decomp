#include "paintsplash.h"

static void func_022A9A4C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022A9A4C, void, arg0, arg1);
    u32 uVar1;
    s32 iVar2;
    f64 dVar3;
    f64 dVar4;

    dVar3 = (f64)gabi::load<f32>(0x1002D95Cu);
    dVar4 = dVar3;
    uVar1 = gabi::call<u32>(0x0225C554, arg1);
    iVar2 = gabi::load<s32>((u32)(arg0 + 8));
    if (uVar1 == 0) {
        dVar4 = (f64)gabi::load<f32>(0x1002D968u);
    }
    if (iVar2 != 0 && gabi::load<s32>((u32)(iVar2 + 8)) == gabi::load<s32>((u32)(arg0 + 0xc))) {
        gabi::call<void>(0x0222B24C, iVar2, (f32)dVar3, (f32)dVar4, (f32)dVar3);
    }
    iVar2 = gabi::load<s32>((u32)(arg0 + 0x10));
    if (iVar2 != 0 && gabi::load<s32>((u32)(iVar2 + 8)) == gabi::load<s32>((u32)(arg0 + 0x14))) {
        gabi::call<void>(0x0222B24C, iVar2, (f32)dVar3, (f32)dVar4, (f32)dVar3);
    }
    return;
}

VERIFY(0x022A9A4C, func_022A9A4C);
