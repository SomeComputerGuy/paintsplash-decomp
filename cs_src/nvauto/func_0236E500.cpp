#include "paintsplash.h"

static s32 func_0236E500(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0236E500, s32, arg0);
    s32 var_r31;

    var_r31 = arg0;
    if (var_r31 != 0 || ((var_r31 = gabi::call<s32>(0x02413DAC, 0x38)), var_r31 == 0 == 0)) {
        gabi::store<s32>(var_r31, 0); gabi::store<s32>(var_r31 + 0x34, 0x1003AB28);
        gabi::call<void>(0x026A3850, var_r31 + 4);
        gabi::store<s32>(var_r31 + 0x2C, 0); gabi::store<s32>(var_r31 + 0x30, 0);
    }
    return var_r31;
}

VERIFY(0x0236E500, func_0236E500);
