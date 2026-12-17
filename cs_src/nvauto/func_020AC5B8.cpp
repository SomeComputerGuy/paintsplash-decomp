#include "paintsplash.h"

static s32 func_020AC5B8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x020AC5B8, s32, arg0);
    s32 var_r31;

    var_r31 = arg0;
    if (var_r31 != 0 || ((var_r31 = gabi::call<s32>(0x02413DAC, 0x50)), var_r31 == 0 == 0)) {
        gabi::call<void>(0x020FBCCC, var_r31);
        gabi::call<void>(0x020A6630, var_r31 + 0x10);
        gabi::call<void>(0x020274C8, var_r31 + 0x48);
        gabi::store<s32>(var_r31 + 0x40, 0); gabi::store<s32>(var_r31 + 0x30, var_r31 + 0x38); gabi::store<s32>(var_r31 + 0x28, 0); gabi::store<s8>(var_r31 + 0x2C, (s8)0); gabi::store<s32>(var_r31 + 0x44, -1);
        gabi::call<void>(0x0202750C, var_r31 + 0x48, 1);
    }
    return var_r31;
}

VERIFY(0x020AC5B8, func_020AC5B8);
