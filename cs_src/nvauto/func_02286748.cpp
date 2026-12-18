#include "paintsplash.h"

static u32 func_02286748(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    PAINTSPLASH_FUNC(0x02286748, u32, arg0, arg1, arg2, arg3, arg4);
    s32 iVar1;
    s32 arg1_00;
    u32 uVar2;
    u32 uVar3;
    s32 iVar4;

    uVar2 = 0u; iVar4 = 0x18; uVar3 = 0u; arg1_00 = 0;
    do {
        if ((u32)arg4 <= uVar3) {
            return uVar2;
        }
        if ((arg1 & ((s32)(arg1_00 & 0x20 ? 0u : (u32)1 << (arg1_00 & 0x1F)))) != 0 && ((iVar1 = gabi::call<s32>(0x022864D4, arg0, arg1_00, arg2)), iVar1 != 0)) {
            gabi::store<s32>((u32)arg3, iVar1);
            uVar2 = 1u; uVar3 = uVar3 + 1; arg3 = arg3 + 4;
        }
        iVar4 = iVar4 + -1; arg1_00 = arg1_00 + 1;
    } while (iVar4 != 0);
    return uVar2;
}

VERIFY(0x02286748, func_02286748);
