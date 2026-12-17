#include "paintsplash.h"

static s32 func_023BA1B0(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x023BA1B0, s32, arg0, arg1, arg2);
    s32 var_r31;

    var_r31 = arg0;
    if (var_r31 != 0 || ((var_r31 = gabi::call<s32>(0x02413DAC, 0xB0)), var_r31 == 0 == 0)) {
        gabi::call<void>(0x0238C3EC, var_r31, arg1, arg2);
        gabi::store<s32>(var_r31 + 0xA8, 0); gabi::store<s32>(var_r31 + 0x24, 0x1003FAE4);
    }
    return var_r31;
}

VERIFY(0x023BA1B0, func_023BA1B0);
