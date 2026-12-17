#include "paintsplash.h"

static s32 func_0238FCB8(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x0238FCB8, s32, arg0, arg1, arg2);
    s32 var_r31;

    var_r31 = arg0;
    if (var_r31 != 0 || ((var_r31 = gabi::call<s32>(0x02413DAC, 0x2C)), var_r31 == 0 == 0)) {
        gabi::call<void>(0x0237776C, var_r31, arg1);
        gabi::store<s32>(var_r31 + 0x10, arg2); gabi::store<s32>(var_r31 + 0x24, 0x1003D8B8); gabi::store<s32>(var_r31 + 0x20, 0); gabi::store<s8>(var_r31 + 0x28, (s8)0);
    }
    return var_r31;
}

VERIFY(0x0238FCB8, func_0238FCB8);
