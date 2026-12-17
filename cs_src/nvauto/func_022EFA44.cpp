#include "paintsplash.h"

static s32 func_022EFA44(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x022EFA44, s32, arg0, arg1, arg2);
    s32 var_r31;

    var_r31 = arg0;
    if (var_r31 != 0 || ((var_r31 = gabi::call<s32>(0x02413DAC, 0xE0)), var_r31 == 0 == 0)) {
        gabi::call<void>(0x0239B754, var_r31, arg1, arg2);
        gabi::store<s32>(var_r31 + 0x24, 0x100346D8);
    }
    return var_r31;
}

VERIFY(0x022EFA44, func_022EFA44);
