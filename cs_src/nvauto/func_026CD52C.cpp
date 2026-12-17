#include "paintsplash.h"

static s32 func_026CD52C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5)
{
    PAINTSPLASH_FUNC(0x026CD52C, s32, arg0, arg1, arg2, arg3, arg4, arg5);
    s32 var_r31;

    var_r31 = arg0;
    if (var_r31 != 0 || ((var_r31 = gabi::call<s32>(0x02413DAC, 0x34)), var_r31 == 0 == 0)) {
        gabi::store<s32>(var_r31 + 0x30, 0x100A72C0);
        gabi::call<void>(0x026CCB58, var_r31, arg1, arg2, arg3, arg4);
    }
    return var_r31;
}

VERIFY(0x026CD52C, func_026CD52C);
