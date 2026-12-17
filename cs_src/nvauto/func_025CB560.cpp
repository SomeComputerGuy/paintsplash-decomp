#include "paintsplash.h"

static s32 func_025CB560(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x025CB560, s32, arg0, arg1, arg2);
    s32 var_r31;

    var_r31 = arg0;
    if (var_r31 != 0 || ((var_r31 = gabi::call<s32>(0x02413DAC, 0x10)), var_r31 == 0 == 0)) {
        gabi::store<s32>(var_r31 + 4, arg1); gabi::store<s32>(var_r31 + 0xC, 0x100880A4); gabi::store<s32>(var_r31 + 8, 0);
        gabi::call<void>(0x025CB4E4, var_r31, arg2);
    }
    return var_r31;
}

VERIFY(0x025CB560, func_025CB560);
