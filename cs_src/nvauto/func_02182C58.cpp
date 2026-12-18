#include "paintsplash.h"

static u32 func_02182C58(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02182C58, u32, arg0);
    s32 iVar1;
    s32 iVar2;
    s32 iVar3;

    if (gabi::load<s8>((u32)(arg0 + 9)) == '\0') {
        return 0u;
    }
    iVar3 = 0; iVar2 = 9;
    while (((iVar1 = gabi::load<s32>((u32)(arg0 + 0x18 + iVar3))), iVar1 == 0 || ((iVar1 = gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(iVar1 + 4)) + 0x2c)))), iVar1 == 0)) || ((iVar1 = gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(gabi::load<s32>((u32)(arg0 + 0x18 + iVar3)) + 4)) + 0x34)))), iVar1 != 0)) {
        iVar2 = iVar2 + -1; iVar3 = iVar3 + 4;
        if (iVar2 == 0) {
            return 1u;
        }
    }
    return 0u;
}

VERIFY(0x02182C58, func_02182C58);
