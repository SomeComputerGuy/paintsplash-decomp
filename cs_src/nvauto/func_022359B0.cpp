#include "paintsplash.h"

static s32 func_022359B0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022359B0, s32, arg0);
    s32 var_r31;

    var_r31 = arg0;
    if (var_r31 != 0 || ((var_r31 = gabi::call<s32>(0x02413DAC, 0x24)), var_r31 == 0 == 0)) {
        gabi::call<void>(0xC0004898, var_r31, 0, 0x10);
        gabi::call<void>(0xC0004898, var_r31 + 0x10, 0, 0x10);
        gabi::store<s16>(var_r31 + 0x22, (s16)0); gabi::store<s16>(var_r31 + 0x20, (s16)0);
    }
    return var_r31;
}

VERIFY(0x022359B0, func_022359B0);
