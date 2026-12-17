#include "paintsplash.h"

static s32 func_0238A36C(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x0238A36C, s32, arg0, arg1, arg2);
    s32 var_r31;

    var_r31 = arg0;
    if (var_r31 != 0 || ((var_r31 = gabi::call<s32>(0x02413DAC, 0xE8)), var_r31 == 0 == 0)) {
        gabi::call<void>(0x0239B754, var_r31, arg1, arg2);
        gabi::store<s32>(var_r31 + 0xE0, 0); gabi::store<s32>(var_r31 + 0x24, 0x1003D08C);
    }
    return var_r31;
}

VERIFY(0x0238A36C, func_0238A36C);
