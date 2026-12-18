#include "paintsplash.h"

static s32 func_023462E0(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x023462E0, s32, arg0, arg1, arg2);
    s32 iVar1;
    s32 iVar2;

    iVar2 = 0;
    while (1) {
        if (arg2 == 0) {
            return 0;
        }
        iVar1 = gabi::call<s32>(0x023462A8, arg0, arg1 + iVar2);
        if (iVar1 != 0) {
            break;
        }
        arg2 = arg2 + -1; iVar2 = iVar2 + 1;
    }
    return iVar1;
}

VERIFY(0x023462E0, func_023462E0);
