#include "paintsplash.h"

static u32 func_021EEF00(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x021EEF00, u32, arg0, arg1, arg2);
    u32 uVar1;
    u32 pbVar2;
    u32 uVar3;
    u32 pbVar4;
    u32 uVar5;

    uVar5 = (u32)((s32)(arg1 << 2 | (u32)arg1 >> 0x1e) >> 2);
    do {
        uVar1 = uVar5;
        if ((s32)uVar1 < 1) {
            return gabi::load<u32>((u32)arg0);
        }
        uVar5 = ((s32)uVar1 >> 1) + (u32)((s32)uVar1 < 0 && (uVar1 & 1) != 0); pbVar2 = (u32)(arg2 + -1);
        pbVar4 = (u32)(gabi::load<s32>(gabi::load<u32>(arg0 + uVar5 * 4)) + -1);
        do {
            pbVar4 = pbVar4 + 1;
            uVar3 = (u32)gabi::load<u8>(pbVar4); pbVar2 = pbVar2 + 1;
            if (uVar3 != gabi::load<u8>(pbVar2)) {
                break;
            }
        } while (uVar3 != 0);
        if ((s32)(uVar3 - gabi::load<u8>(pbVar2)) < 0) {
            arg0 = (s32)(arg0 + (uVar5 + 1) * 4);
            uVar5 = uVar1 - (uVar5 + 1);
        }
    } while (1);
}

VERIFY(0x021EEF00, func_021EEF00);
