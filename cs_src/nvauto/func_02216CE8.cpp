#include "paintsplash.h"

static s32 func_02216CE8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02216CE8, s32, arg0);
    s32 var_r31;

    var_r31 = arg0;
    if (var_r31 != 0 || ((var_r31 = gabi::call<s32>(0x02413DAC, 0x48)), var_r31 == 0 == 0)) {
        gabi::call<void>(0x0274D65C, var_r31, 0x40);
        gabi::store<s32>(var_r31 + 0x44, 0); gabi::store<s32>(var_r31 + 0x40, 0);
    }
    return var_r31;
}

VERIFY(0x02216CE8, func_02216CE8);
