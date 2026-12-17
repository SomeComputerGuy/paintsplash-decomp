#include "paintsplash.h"

static void func_025A188C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x025A188C, void, arg0);
    s32 var_r3;

    var_r3 = arg0;
    if (var_r3 != 0 || ((var_r3 = gabi::call<s32>(0x02413DAC, 0x50)), var_r3 == 0 == 0)) {
        gabi::store<s32>(var_r3 + 0x44, 0);
    }
}

VERIFY(0x025A188C, func_025A188C);
