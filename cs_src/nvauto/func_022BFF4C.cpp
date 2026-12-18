#include "paintsplash.h"

static void func_022BFF4C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022BFF4C, void, arg0);
    s32 arg1;
    s32 arg0_00;
    s32 iVar1;
    s32 arg0_01;

    arg0_01 = arg0 + 8; iVar1 = 9; arg0_00 = 0;
    do {
        arg1 = gabi::call<s32>(0x022BFF38, arg0_00);
        gabi::call<void>(0x022BFF24, arg0_01, arg1);
        iVar1 = iVar1 + -1; arg0_00 = arg0_00 + 1; arg0_01 = arg0_01 + 0x58;
    } while (iVar1 != 0);
    return;
}

VERIFY(0x022BFF4C, func_022BFF4C);
