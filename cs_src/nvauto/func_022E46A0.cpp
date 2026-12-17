#include "paintsplash.h"

static s32 func_022E46A0(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x022E46A0, s32, arg0, arg1, arg2, arg3);
    s32 var_r31;

    var_r31 = arg0;
    if (var_r31 != 0 || ((var_r31 = gabi::call<s32>(0x02413DAC, 0x30)), var_r31 == 0 == 0)) {
        gabi::call<void>(0x02254860, var_r31, arg1, arg2);
        gabi::store<s32>(var_r31 + 0x2C, arg3); gabi::store<s32>(var_r31 + 0x28, 0x10033DE0);
    }
    return var_r31;
}

VERIFY(0x022E46A0, func_022E46A0);
