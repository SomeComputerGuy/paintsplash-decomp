#include "paintsplash.h"

static s32 func_02672F2C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5)
{
    PAINTSPLASH_FUNC(0x02672F2C, s32, arg0, arg1, arg2, arg3, arg4, arg5);
    s32 var_r31;

    var_r31 = arg0;
    if (var_r31 != 0 || ((var_r31 = gabi::call<s32>(0x02413DAC, 0x10)), var_r31 == 0 == 0)) {
        gabi::store<s32>(var_r31, arg1); gabi::store<s8>(var_r31 + 6, (s8)0); gabi::store<s32>(var_r31 + 8, -1); gabi::store<s32>(var_r31 + 0xC, 0x10095744); gabi::store<s8>(var_r31 + 5, (s8)0);
        gabi::call<void>(0x02670DD4, arg1, arg2, arg3);
        gabi::call<void>(0x02661888, arg1, arg4);
        gabi::store<s8>(arg1 + 0x288, (s8)1); gabi::store<s8>(arg1 + 0x289, (s8)1);
        gabi::call<void>(0x02672E08, var_r31, arg5, 1);
        gabi::call<void>(0x02672E14, var_r31, 1);
    }
    return var_r31;
}

VERIFY(0x02672F2C, func_02672F2C);
