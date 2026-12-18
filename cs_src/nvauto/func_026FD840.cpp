#include "paintsplash.h"

static u32 func_026FD840(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x026FD840, u32, arg0, arg1, arg2);
    u32 uVar1;
    s32 iVar2;
    u32 uVar3;
    s32 iVar4;

    uVar1 = gabi::load<u32>((u32)(arg0 + 0x304)); uVar3 = (u32)(gabi::load<s32>((u32)(arg0 + 0x2fc)) + arg1);
    if (uVar1 <= uVar3) {
        do {
            iVar4 = (s32)(uVar3 - uVar1);
            iVar2 = gabi::call<s32>(0x026FD7CC, arg0, arg2);
            if (iVar2 == 0) {
                return 0u;
            }
            uVar1 = gabi::load<u32>((u32)(arg0 + 0x304)); uVar3 = (u32)(gabi::load<s32>((u32)(arg0 + 0x2fc)) + iVar4);
        } while (uVar1 <= uVar3);
    }
    gabi::store<u32>((u32)(arg0 + 0x2fc), uVar3);
    return 1u;
}

VERIFY(0x026FD840, func_026FD840);
