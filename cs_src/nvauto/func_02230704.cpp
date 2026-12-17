#include "paintsplash.h"

static void func_02230704(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02230704, void, arg0);
    s32 var_r3;

    var_r3 = arg0;
    if (var_r3 != 0 || ((var_r3 = gabi::call<s32>(0x02413DAC, 8)), var_r3 == 0 == 0)) {
        gabi::store<s32>(var_r3, 0); gabi::store<s32>(var_r3 + 4, 0);
    }
}

VERIFY(0x02230704, func_02230704);
