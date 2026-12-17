#include "paintsplash.h"

static s32 func_02342B40(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    PAINTSPLASH_FUNC(0x02342B40, s32, arg0, arg1, arg2, arg3, arg4);
    s32 var_r31;

    var_r31 = arg0;
    if (var_r31 != 0 || ((var_r31 = gabi::call<s32>(0x02413DAC, 0x2C8)), var_r31 == 0 == 0)) {
        gabi::call<void>(0x0233AA58, var_r31, arg1, arg2, arg3, -0x85 & (arg4 | 0x440));
        gabi::call<void>(0x0234268C, var_r31 + 0x2B8);
        gabi::store<s32>(var_r31 + 0x2B4, 0x10039260);
    }
    return var_r31;
}

VERIFY(0x02342B40, func_02342B40);
