#include "paintsplash.h"

static s32 func_0233A508(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0233A508, s32, arg0);
    s32 var_r31;

    var_r31 = arg0;
    if (var_r31 != 0 || ((var_r31 = gabi::call<s32>(0x02413DAC, 0x40)), var_r31 == 0 == 0)) {
        gabi::store<s32>(var_r31 + 0x3C, 0);
        gabi::call<void>(0x0274DF3C, var_r31, 0xF);
    }
    return var_r31;
}

VERIFY(0x0233A508, func_0233A508);
