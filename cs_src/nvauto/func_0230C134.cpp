#include "paintsplash.h"

static void func_0230C134(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0230C134, void, arg0);
    s32 iVar1;
    s32 iVar2;
    s32 iVar3;
    s32 iVar4;

    gabi::call<void>(0x0230C0B4, arg0);
    iVar4 = 0; iVar3 = 0x12; iVar2 = arg0 + 4;
    do {
        if (gabi::load<s32>((u32)(iVar2 + iVar4)) != 0) {
            gabi::call<void>(0x02306A18, gabi::load<s32>((u32)(iVar2 + iVar4)));
            iVar1 = gabi::load<s32>((u32)(iVar2 + iVar4));
            if (iVar1 != 0) {
                gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(iVar1 + 8)) + 0xc)), iVar1, 3);
            }
            gabi::store<u32>((u32)(iVar2 + iVar4), 0u);
        }
        iVar3 = iVar3 + -1; iVar4 = iVar4 + 4;
    } while (iVar3 != 0);
    if (gabi::load<s32>((u32)(arg0 + 0x68)) != 0) {
        gabi::call<void>(0x02306568, gabi::load<s32>((u32)(arg0 + 0x68)), 3);
        gabi::store<u32>((u32)(arg0 + 0x68), 0u);
    }
    return;
}

VERIFY(0x0230C134, func_0230C134);
