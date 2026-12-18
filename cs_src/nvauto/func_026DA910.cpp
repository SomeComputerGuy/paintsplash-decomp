#include "paintsplash.h"

static s32 func_026DA910(s32 arg0)
{
    PAINTSPLASH_FUNC(0x026DA910, s32, arg0);
    s32 var_r31;

    var_r31 = arg0;
    if (var_r31 != 0 || ((var_r31 = gabi::call<s32>(0x02413DAC, 0xD4)), var_r31 == 0 == 0)) {
        gabi::store<s32>(var_r31, 0); gabi::store<s32>(var_r31 + 4, 0);
        gabi::call<void>(0x0274F3A0, var_r31 + 0x68, 1, 1);
        gabi::call<void>(0x0274F3A0, var_r31 + 0x8C, 1, 1);
        gabi::call<void>(0x0274F3A0, var_r31 + 0xB0, 1, 1);
        gabi::store<s32>(var_r31 + 0x10, 0); gabi::store<s32>(var_r31 + 0x58, 0); gabi::store<s32>(var_r31 + 0x48, 0); gabi::store<s32>(var_r31 + 0x44, 0); gabi::store<s32>(var_r31 + 0x40, 0); gabi::store<s32>(var_r31 + 0x60, 0); gabi::store<s32>(var_r31 + 0x4C, 0); gabi::store<s32>(var_r31 + 0x18, 0); gabi::store<s32>(var_r31 + 0x14, 0); gabi::store<s32>(var_r31 + 0x1C, 0); gabi::store<s32>(var_r31 + 0x20, 0); gabi::store<s32>(var_r31 + 8, 0); gabi::store<s32>(var_r31 + 0x34, 0); gabi::store<s32>(var_r31 + 0x24, 0); gabi::store<s32>(var_r31 + 0x3C, 0); gabi::store<s32>(var_r31 + 0x54, 0); gabi::store<s32>(var_r31 + 0x38, 0); gabi::store<s32>(var_r31 + 0x28, 0); gabi::store<s32>(var_r31 + 0xC, 0); gabi::store<s32>(var_r31 + 0x5C, 0); gabi::store<s32>(var_r31 + 0x2C, 0); gabi::store<s32>(var_r31 + 0x30, 0); gabi::store<s32>(var_r31 + 0x50, 0); gabi::store<s32>(var_r31 + 0x64, 0);
    }
    return var_r31;
}

VERIFY(0x026DA910, func_026DA910);
