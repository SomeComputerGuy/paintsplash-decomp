#include "paintsplash.h"

static s32 func_026503B8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x026503B8, s32, arg0);
    s32 var_r31;

    var_r31 = arg0;
    if (var_r31 != 0 || ((var_r31 = gabi::call<s32>(0x02413DAC, 0x10)), var_r31 == 0 == 0)) {
        gabi::call<void>(0x02650FC0, var_r31, 0);
    }
    return var_r31;
}

VERIFY(0x026503B8, func_026503B8);
