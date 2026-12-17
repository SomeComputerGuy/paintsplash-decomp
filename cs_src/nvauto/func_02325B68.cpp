#include "paintsplash.h"

static s32 func_02325B68(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02325B68, s32, arg0);
    s32 var_r31;

    var_r31 = arg0;
    if (var_r31 != 0 || ((var_r31 = gabi::call<s32>(0x02413DAC, 0x88)), var_r31 == 0 == 0)) {
        gabi::call<void>(0x0274D65C, var_r31, 0x80);
        gabi::call<void>(0x02325B10, var_r31);
        gabi::store<s8>(var_r31 + 0x84, (s8)0); gabi::store<s32>(var_r31 + 0x80, 0);
    }
    return var_r31;
}

VERIFY(0x02325B68, func_02325B68);
