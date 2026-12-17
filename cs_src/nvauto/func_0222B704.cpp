#include "paintsplash.h"

static s32 func_0222B704(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0222B704, s32, arg0);
    s32 var_r31;

    var_r31 = arg0;
    if (var_r31 != 0 || ((var_r31 = gabi::call<s32>(0x02413DAC, 0x6C)), var_r31 == 0 == 0)) {
        gabi::store<s8>(var_r31 + 0x14, (s8)0); gabi::store<s8>(var_r31 + 0x17, (s8)0); gabi::store<s32>(var_r31 + 0x30, 0); gabi::store<s8>(var_r31 + 0x16, (s8)1); gabi::store<s32>(var_r31 + 8, 0); gabi::store<s32>(var_r31, 0); gabi::store<s8>(var_r31 + 0x15, (s8)0); gabi::store<s32>(var_r31 + 0x18, 0); gabi::store<s32>(var_r31 + 0x10, 0); gabi::store<s32>(var_r31 + 4, 0);
        gabi::call<void>(0x0274DF3C, var_r31 + 0x1C, 4);
    }
    return var_r31;
}

VERIFY(0x0222B704, func_0222B704);
