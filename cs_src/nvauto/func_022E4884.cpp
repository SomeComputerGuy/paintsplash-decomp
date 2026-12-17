#include "paintsplash.h"

static s32 func_022E4884(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022E4884, s32, arg0);
    s32 var_r31;

    var_r31 = arg0;
    if (var_r31 != 0 || ((var_r31 = gabi::call<s32>(0x02413DAC, 0x30)), var_r31 == 0 == 0)) {
        gabi::call<void>(0x022E46A0, var_r31, 0x10033C24, 0xE, 9);
        gabi::store<s32>(var_r31 + 0x28, 0x10033AA4);
    }
    return var_r31;
}

VERIFY(0x022E4884, func_022E4884);
