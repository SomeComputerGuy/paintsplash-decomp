#include "paintsplash.h"

static s32 func_022DD300(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x022DD300, s32, arg0, arg1, arg2);
    s32 temp_r3;
    s32 var_r3;

    temp_r3 = gabi::call<s32>(0x021EFA94, arg1, arg2);
    var_r3 = 0;
    if (temp_r3 != 0) {
        var_r3 = gabi::load<s32>(temp_r3 + 8);
    }
    return var_r3;
}

VERIFY(0x022DD300, func_022DD300);
