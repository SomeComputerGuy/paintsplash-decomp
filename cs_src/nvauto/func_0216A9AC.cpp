#include "paintsplash.h"

static u32 func_0216A9AC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0216A9AC, u32, arg0);
    s32 iVar1;
    s32 iVar2;
    s32 iVar3;
    s32 iVar4;

    if (gabi::load<s8>((u32)(arg0 + 9)) != '\0') {
        iVar1 = gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(arg0 + 0xc)) + 0x3c)), arg0 + 8);
        if (iVar1 != 0) {
            return 1u;
        }
        iVar1 = gabi::load<s32>((u32)(arg0 + 0x468)); iVar3 = 0;
        if (0 < iVar1) {
            iVar4 = 0;
            do {
                iVar2 = gabi::load<s32>((u32)(arg0 + 0x18 + iVar4));
                if (iVar2 != 0) {
                    iVar1 = gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(iVar2 + 4)) + 0x34)));
                    if (iVar1 == 0) {
                        return 0u;
                    }
                    iVar1 = gabi::load<s32>((u32)(arg0 + 0x468));
                }
                iVar3 = iVar3 + 1; iVar4 = iVar4 + 4;
            } while (iVar3 < iVar1);
        }
        if (gabi::load<s8>((u32)(arg0 + 0x471)) == '\0' || ((iVar1 = gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(gabi::load<s32>((u32)(arg0 + 0x448)) + 4)) + 0x4c)))), iVar1 != 0)) {
            gabi::store<u8>((u32)(arg0 + 10), 1u);
            return 1u;
        }
    }
    return 0u;
}

VERIFY(0x0216A9AC, func_0216A9AC);
