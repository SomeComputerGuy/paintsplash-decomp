#include "paintsplash.h"

static void func_022ADD0C(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x022ADD0C, void, arg0, arg1, arg2);
    u32 uVar1;
    u32 uVar2;
    u32 uVar3;
    s32 iVar4;

    uVar3 = (u32)gabi::ftoi(gabi::load<f32>((u32)arg1));
    if (gabi::load<u32>((u32)(arg2 + 8)) <= uVar3) {
        uVar3 = 0u;
        gabi::store<u32>((u32)arg1, gabi::load<u32>(0x1002DFD8u));
    }
    iVar4 = (s32)(gabi::load<s32>((u32)(arg2 + 4)) + uVar3 * 0xc); uVar2 = gabi::load<u32>(gabi::load<s32>((u32)(arg2 + 4)) + uVar3 * 0xc);
    uVar1 = gabi::load<u32>((u32)(iVar4 + 8));
    gabi::store<u32>((u32)(arg0 + 4), gabi::load<u32>((u32)(iVar4 + 4)));
    gabi::store<u32>((u32)(arg0 + 8), uVar1);
    gabi::store<u32>((u32)arg0, uVar2);
    return;
}

VERIFY(0x022ADD0C, func_022ADD0C);
