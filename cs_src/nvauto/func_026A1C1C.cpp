#include "paintsplash.h"

static s32 func_026A1C1C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x026A1C1C, s32, arg0, arg1);
    u32 uVar1;
    s32 iVar2;
    s32 iVar3;
    s32 iVar4;

    iVar4 = gabi::load<s32>((u32)(arg0 + 0x14)); iVar2 = 0;
    if (iVar4 != 0) {
        iVar2 = arg0 + 0x14 + iVar4;
    }
    iVar3 = arg1 * 0x40;
    uVar1 = (u32)gabi::load<u16>((u32)(iVar2 + iVar3 + 6));
    if (arg1 == 0) {
        uVar1 = 0xffffffffu;
    }
    do {
        arg1 = arg1 + 1;
        if ((s32)(u32)gabi::load<u16>((u32)(arg0 + 8)) <= arg1) {
            return arg1;
        }
        iVar3 = iVar3 + 0x40; iVar2 = 0;
        if (iVar4 != 0) {
            iVar2 = arg0 + 0x14 + iVar4;
        }
    } while ((s32)uVar1 < (s32)(u32)gabi::load<u16>((u32)(iVar2 + iVar3 + 6)));
    return arg1;
}

VERIFY(0x026A1C1C, func_026A1C1C);
