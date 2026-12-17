#include "paintsplash.h"

static s32 func_022DD680(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022DD680, s32, arg0);
    s32 var_r31;

    var_r31 = arg0;
    if (var_r31 != 0 || ((var_r31 = gabi::call<s32>(0x02413DAC, 0x10)), var_r31 == 0 == 0)) {
        gabi::store<s32>(var_r31 + 0xC, 0x1001634C);
        gabi::call<void>(0x02114DE8, var_r31);
    }
    return var_r31;
}

VERIFY(0x022DD680, func_022DD680);
