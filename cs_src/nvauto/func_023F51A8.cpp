#include "paintsplash.h"

static void func_023F51A8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    PAINTSPLASH_FUNC(0x023F51A8, void, arg0, arg1, arg2, arg3, arg4);
    s32 var_r29;
    s32 var_r31;

    var_r31 = arg0;
    var_r29 = 3;
    do {
        gabi::call<s32>(0x023F3550, var_r31, arg1, arg2, arg3, arg4);
        var_r29 -= 1;
        var_r31 += 0x6144C;
    } while (var_r29 != 0);
}

VERIFY(0x023F51A8, func_023F51A8);
