#include "paintsplash.h"

static s32 func_02336940(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02336940, s32, arg0);
    s32 var_r31;

    var_r31 = arg0;
    if (var_r31 != 0 || ((var_r31 = gabi::call<s32>(0x02413DAC, 0x2C)), var_r31 == 0 == 0)) {
        gabi::call<void>(0x02254860, var_r31, 0x100385DC, 0x12);
        gabi::store<s32>(var_r31 + 0x28, 0x10038964);
    }
    return var_r31;
}

VERIFY(0x02336940, func_02336940);
