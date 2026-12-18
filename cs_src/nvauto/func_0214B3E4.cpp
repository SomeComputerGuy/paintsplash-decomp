#include "paintsplash.h"

static u32 func_0214B3E4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0214B3E4, u32, arg0);
    s32 iVar1;
    s32 arg1;
    s32 iVar2;
    s32 iVar3;
    s32 iVar4;
    s32 iVar5;

    if (gabi::load<s8>((u32)(arg0 + 1)) == '\0') {
        return 0u;
    }
    if (gabi::load<s8>((u32)(arg0 + 2)) != '\0') {
        return 1u;
    }
    iVar5 = arg0 + 0x2f0; iVar3 = 10; arg1 = 0;
    do {
        if (gabi::load<s8>((u32)(iVar5 + 0x24)) != '\0' && gabi::load<s8>((u32)(iVar5 + 0x25)) == '\0') {
            iVar4 = 0; iVar2 = 2;
            do {
                if ((gabi::load<s32>((u32)(iVar5 + iVar4)) != 0 || gabi::load<s32>((u32)(iVar5 + iVar4 + 4)) != 0) && ((iVar1 = gabi::call<s32>(0x02414A40, iVar5 + iVar4)), iVar1 != 0)) {
                    iVar1 = gabi::call<s32>(0x02414A40, iVar5 + iVar4);
                    iVar1 = gabi::call<s32>(0x02135090, iVar1);
                    iVar1 = gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(iVar1 + 4)) + 0x34)));
                    if (iVar1 == 0) {
                        return 0u;
                    }
                }
                iVar2 = iVar2 + -1; iVar4 = iVar4 + 0x10;
            } while (iVar2 != 0);
            gabi::call<void>(0x0214AA2C, arg0, arg1);
        }
        iVar3 = iVar3 + -1; arg1 = arg1 + 1; iVar5 = iVar5 + 0x28;
    } while (iVar3 != 0);
    gabi::store<u8>((u32)(arg0 + 2), 1u);
    return 1u;
}

VERIFY(0x0214B3E4, func_0214B3E4);
