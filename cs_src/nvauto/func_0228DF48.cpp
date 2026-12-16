#include "paintsplash.h"

static s32 func_0228DF48(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x0228DF48, s32, arg0, arg1, arg2);
    s32 var_r31;

    var_r31 = arg2;
    if (var_r31 & 0x4000 && gabi::call<s32>(0x0231B0D4, arg1) != 0) {
        var_r31 |= 0x20000;
    }
    return var_r31;
}

VERIFY(0x0228DF48, func_0228DF48);
