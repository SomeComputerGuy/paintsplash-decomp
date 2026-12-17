#include "paintsplash.h"

static s32 func_0215CE10(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0215CE10, s32, arg0, arg1);
    s32 var_r31;

    var_r31 = arg0;
    if (var_r31 != 0 || ((var_r31 = gabi::call<s32>(0x02413DAC, 0xA18)), var_r31 == 0 == 0)) {
        gabi::call<void>(0x0215D9E8, var_r31, arg1);
        gabi::store<s32>(var_r31 + 4, 0x1001B548); gabi::store<s32>(var_r31 + 0x1E0, 0x1001B5B8);
    }
    return var_r31;
}

VERIFY(0x0215CE10, func_0215CE10);
