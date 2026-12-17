#include "paintsplash.h"

static s32 func_022947F0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022947F0, s32, arg0);
    s32 var_r31;

    var_r31 = arg0;
    if (var_r31 != 0 || ((var_r31 = gabi::call<s32>(0x02413DAC, 0x10)), var_r31 == 0 == 0)) {
        gabi::call<void>(0x02294518, var_r31);
        gabi::store<s8>(var_r31 + 0xD, (s8)0); gabi::store<s32>(var_r31 + 8, 0x1002BBA8); gabi::store<s8>(var_r31 + 0xC, (s8)0);
    }
    return var_r31;
}

VERIFY(0x022947F0, func_022947F0);
