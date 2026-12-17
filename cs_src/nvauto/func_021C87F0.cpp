#include "paintsplash.h"

static s32 func_021C87F0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    PAINTSPLASH_FUNC(0x021C87F0, s32, arg0, arg1, arg2, arg3, arg4);
    s32 var_r31;

    var_r31 = arg0;
    if (var_r31 != 0 || ((var_r31 = gabi::call<s32>(0x02413DAC, 0x2C)), var_r31 == 0 == 0)) {
        gabi::store<s32>(var_r31 + 0x24, arg1); gabi::store<s32>(var_r31, 0); gabi::store<s32>(var_r31 + 0x10, 0); gabi::store<s32>(var_r31 + 4, 0); gabi::store<s32>(var_r31 + 0xC, 0); gabi::store<s32>(var_r31 + 8, 0); gabi::store<s8>(var_r31 + 0x28, (s8)0); gabi::store<s32>(var_r31 + 0x14, 0);
        gabi::call<void>(0x021C81A0, var_r31, arg2, arg3, arg4);
    }
    return var_r31;
}

VERIFY(0x021C87F0, func_021C87F0);
