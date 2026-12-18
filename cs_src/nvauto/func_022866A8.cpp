#include "paintsplash.h"

static u32 func_022866A8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5)
{
    PAINTSPLASH_FUNC(0x022866A8, u32, arg0, arg1, arg2, arg3, arg4, arg5);
    u32 puVar1;
    u32 uVar2;
    s32 iVar3;
    s32 arg1_00;
    u32 uVar4;

    uVar4 = 0u; iVar3 = 0x18; uVar2 = 0u; arg1_00 = 0;
    do {
        if ((u32)arg5 <= uVar2) {
            return uVar4;
        }
        if ((arg1 & ((s32)(arg1_00 & 0x20 ? 0u : (u32)1 << (arg1_00 & 0x1F)))) != 0 && ((puVar1 = gabi::call<u32>(0x022863C8, arg0, arg1_00, arg2, arg3)), puVar1 != 0x0u)) {
            gabi::store<u32>((u32)arg4, puVar1);
            uVar4 = 1u; uVar2 = uVar2 + 1; arg4 = arg4 + 4;
        }
        iVar3 = iVar3 + -1; arg1_00 = arg1_00 + 1;
    } while (iVar3 != 0);
    return uVar4;
}

VERIFY(0x022866A8, func_022866A8);
