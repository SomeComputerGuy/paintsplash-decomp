#include "paintsplash.h"

static u32 func_0267679C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0267679C, u32, arg0, arg1);
    u32 uVar1;
    s32 iVar2;
    s32 iVar3;
    u32 puVar4;
    u32 uVar5;

    iVar3 = gabi::load<s32>((u32)(arg0 + 0x3c)); iVar2 = 0;
    for (uVar5 = 0u; iVar3 != 0 && uVar5 < (u32)(gabi::load<s32>((u32)(arg0 + 0x40)) - iVar3 >> 2); uVar5 = uVar5 + 1) {
        puVar4 = (u32)(iVar3 + iVar2);
        uVar1 = gabi::call<u32>(0x026763B4, gabi::load<s32>((u32)(iVar3 + iVar2)), arg1);
        if (uVar1 != 0) {
            return gabi::load<u32>(puVar4);
        }
        iVar2 = iVar2 + 4;
    }
    return 0u;
}

VERIFY(0x0267679C, func_0267679C);
