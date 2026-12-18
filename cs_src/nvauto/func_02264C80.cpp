#include "paintsplash.h"

static void func_02264C80(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x02264C80, void, arg0, arg1, arg2);
    s32 iVar1;
    s32 iVar2;
    u32 uVar3;
    u32 puVar4;
    s32 iVar5;

    iVar1 = gabi::call<s32>(0x0225A598, arg0);
    iVar2 = gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(iVar1 + 0x24)) + 0xb4)));
    iVar2 = gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(iVar2 + 0x24)) + 0x6c)));
    iVar2 = gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(iVar2 + 0xb4)) + 0x24)));
    iVar5 = 0;
    if (gabi::load<s32>((u32)(iVar2 + 0xc)) != 0) {
        iVar5 = iVar2 + 0xc + gabi::load<s32>((u32)(iVar2 + 0xc));
    }
    iVar2 = 0;
    if (gabi::load<s32>((u32)(iVar5 + 0x10)) != 0) {
        iVar2 = iVar5 + 0x10 + gabi::load<s32>((u32)(iVar5 + 0x10));
    }
    iVar2 = gabi::call<s32>(0x026A11F0, iVar2, arg1);
    if (iVar2 != 0) {
        iVar1 = gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(iVar1 + 0x24)) + 0xb4)), iVar1);
        iVar1 = gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(iVar1 + 0x24)) + 0x84)));
        uVar3 = (u32)(gabi::load<u16>((u32)(iVar2 + 4)) & 0x1f); puVar4 = (u32)(((s32)(u32)gabi::load<u16>((u32)(iVar2 + 4)) >> 5) * 4 + gabi::load<s32>((u32)(iVar1 + 4)));
        gabi::store<u32>(puVar4, gabi::load<u32>(puVar4) & ~((s32)(uVar3 & 0x20 ? 0u : (u32)1 << (uVar3 & 0x1F))) | ((s32)(uVar3 & 0x20 ? 0u : (u32)arg2 << (uVar3 & 0x1F))));
    }
    return;
}

VERIFY(0x02264C80, func_02264C80);
