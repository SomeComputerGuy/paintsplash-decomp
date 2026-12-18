#include "paintsplash.h"

static s32 func_022034BC(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x022034BC, s32, arg0, arg1, arg2);
    u32 uVar1;
    s32 iVar2;
    s32 iVar3;
    s32 iVar4;
    u32 uVar5;

    uVar1 = (u32)gabi::load<u16>((u32)(arg0 + 0x20));
    if (uVar1 == 0) {
        if (-1 < arg2 && arg2 < (s32)(u32)gabi::load<u16>((u32)(arg0 + 0x22))) {
            iVar2 = gabi::call<s32>(0x022033B0, gabi::load<s32>((u32)(arg0 + arg2 * 4 + 8)));
            return iVar2;
        }
    } else {
        iVar2 = 0; uVar1 = arg1 - (u32)arg1 / uVar1 * uVar1;
        if (gabi::load<u16>((u32)(arg0 + 6)) != 0) {
            iVar3 = 0; iVar4 = 0;
            do {
                if (iVar2 < (s32)(u32)gabi::load<u16>((u32)(arg0 + 0x22))) {
                    if (iVar2 == arg2) {
LAB_02203514:
                        iVar2 = gabi::call<s32>(0x022033B0, gabi::load<s32>((u32)(arg0 + iVar4 + 8)));
                        return iVar2;
                    }
                } else {
                    uVar5 = (u32)gabi::load<u16>((u32)(arg0 + iVar3 + 0x18));
                    if (uVar1 < uVar5) {
                        goto LAB_02203514;
                    }
                    uVar1 = uVar1 - uVar5;
                }
                iVar2 = iVar2 + 1; iVar3 = iVar3 + 2; iVar4 = iVar4 + 4;
            } while (iVar2 < (s32)(u32)gabi::load<u16>((u32)(arg0 + 6)));
        }
    }
    return 0;
}

VERIFY(0x022034BC, func_022034BC);
