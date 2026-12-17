#include "paintsplash.h"

static s32 func_021AB590(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x021AB590, s32, arg0, arg1);
    s32 var_r31;

    var_r31 = arg0;
    if (var_r31 != 0 || ((var_r31 = gabi::call<s32>(0x02413DAC, 0x66D0)), var_r31 == 0 == 0)) {
        gabi::call<void>(0x0217B628, var_r31, arg1);
        gabi::store<s32>(var_r31 + 4, 0x10020B38); gabi::store<s32>(var_r31 + 0xC, 0x10020BB0);
        gabi::call<void>(0x02745FEC, var_r31 + 0x260, 0x1B, 0x308, 0x021AB8B0);
        gabi::call<void>(0x021385D4, var_r31 + 0x5438);
        gabi::call<void>(0x021AB538, var_r31);
    }
    return var_r31;
}

VERIFY(0x021AB590, func_021AB590);
