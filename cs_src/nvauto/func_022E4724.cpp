#include "paintsplash.h"

static s32 func_022E4724(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022E4724, s32, arg0);
    s32 var_r31;

    var_r31 = arg0;
    if (var_r31 != 0 || ((var_r31 = gabi::call<s32>(0x02413DAC, 0x30)), var_r31 == 0 == 0)) {
        gabi::call<void>(0x022E46A0, var_r31, 0x10033C14, 0xD, 8);
        gabi::store<s32>(var_r31 + 0x28, 0x10033FF0);
    }
    return var_r31;
}

VERIFY(0x022E4724, func_022E4724);
