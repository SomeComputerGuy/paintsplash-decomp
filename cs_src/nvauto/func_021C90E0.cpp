#include "paintsplash.h"

static s32 func_021C90E0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x021C90E0, s32, arg0);
    s32 var_r31;

    var_r31 = arg0;
    if (var_r31 != 0 || ((var_r31 = gabi::call<s32>(0x02413DAC, 0x70)), var_r31 == 0 == 0)) {
        gabi::call<void>(0x0237F6D8, var_r31);
        gabi::store<s32>(var_r31 + 0x58, 0); gabi::store<s32>(var_r31 + 0x54, 0x100219E0); gabi::store<s32>(var_r31 + 0x60, 0); gabi::store<s32>(var_r31 + 0x6C, 0); gabi::store<s32>(var_r31 + 0x64, 0); gabi::store<s32>(var_r31 + 0x68, 0); gabi::store<s32>(var_r31 + 0x5C, 0);
        gabi::call<void>(0x021C8F54, var_r31, 0, 0);
    }
    return var_r31;
}

VERIFY(0x021C90E0, func_021C90E0);
