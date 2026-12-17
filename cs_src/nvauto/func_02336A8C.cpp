#include "paintsplash.h"

static s32 func_02336A8C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02336A8C, s32, arg0);
    s32 var_r31;

    var_r31 = arg0;
    if (var_r31 != 0 || ((var_r31 = gabi::call<s32>(0x02413DAC, 0x2C)), var_r31 == 0 == 0)) {
        gabi::call<void>(0x02254860, var_r31, 0x100385F0, 0x13);
        gabi::store<s32>(var_r31 + 0x28, 0x10038994);
    }
    return var_r31;
}

VERIFY(0x02336A8C, func_02336A8C);
