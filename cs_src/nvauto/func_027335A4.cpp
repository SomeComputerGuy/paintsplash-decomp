#include "paintsplash.h"

static u32 func_027335A4(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x027335A4, u32, arg0, arg1);
    s32 iVar1;
    u32 uVar2;
    s32 iVar3;
    u32 uVar4;

    if (gabi::load<s32>((u32)(arg0 + 0xa4)) != 0) {
        if (arg1 == -1) {
            iVar1 = gabi::call<s32>(0x02733518, arg0, -1);
            arg1 = iVar1 + -1;
        }
        uVar4 = 0u;
        if (gabi::load<s32>((u32)(arg0 + 0xa4)) != 0) {
            do {
                iVar1 = gabi::load<s32>(uVar4 * 4 + gabi::load<s32>((u32)(arg0 + 0xa0)));
                iVar3 = gabi::load<s32>((u32)(iVar1 + 0x38));
                if (arg1 < iVar3) {
                    uVar2 = gabi::call<u32>(0x02735978, iVar1, arg1);
                    return uVar2;
                }
                uVar4 = uVar4 + 1; arg1 = -iVar3;
            } while (uVar4 < gabi::load<u32>((u32)(arg0 + 0xa4)));
        }
    }
    return 0u;
}

VERIFY(0x027335A4, func_027335A4);
