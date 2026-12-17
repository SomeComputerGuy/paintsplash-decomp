#include "paintsplash.h"

static s32 func_0259E784(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x0259E784, s32, arg0, arg1, arg2);
    s32 var_r31;

    var_r31 = arg0;
    if (var_r31 != 0 || ((var_r31 = gabi::call<s32>(0x02413DAC, 0x34)), var_r31 == 0 == 0)) {
        gabi::call<void>(0x0259D7AC, var_r31, arg1, arg2);
        gabi::store<s32>(var_r31 + 0xC, 0x10086A1C); gabi::store<s32>(var_r31 + 0x18, 0x10086A8C);
    }
    return var_r31;
}

VERIFY(0x0259E784, func_0259E784);
