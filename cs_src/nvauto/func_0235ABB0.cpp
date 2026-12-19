#include "paintsplash.h"
#include "g_globals.h"

static s32 func_0235ABB0(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x0235ABB0, s32, arg0, arg1, arg2);
    s32 var_r31;

    var_r31 = arg0;
    if (var_r31 != 0 || ((var_r31 = gabi::call<s32>(0x02413DAC, 0x1A8)), var_r31 == 0 == 0)) {
        gabi::call<void>(0x023744C8, var_r31, arg1, arg2);
        gabi::store<s32>(var_r31 + 0xE8, var_r31 + 0xF0); gabi::store<s32>(var_r31 + 0x134, 0); gabi::store<s32>(var_r31 + 0xFC, 0); gabi::store<s32>(var_r31 + 0xEC, var_r31 + 0xF4); gabi::store<s32>(var_r31 + 0x38, 0x1003989C); gabi::store<s32>(var_r31 + 0x104, 0); gabi::store<s32>(var_r31 + 0xF4, 0); gabi::store<s32>(var_r31 + 0xF8, 0x11); gabi::store<s32>(var_r31 + 0xF0, 0); gabi::store<s32>(var_r31 + 0x12C, 0); gabi::store<s32>(var_r31 + 0xBC, 0); gabi::store<s8>(var_r31 + 0x101, (s8)0); gabi::store<s8>(var_r31 + 0x100, (s8)1); gabi::store<s32>(var_r31 + 0x60, 0);
        gabi::call<void>(0x0235A968, var_r31);
        gabi::store<f32>(var_r31 + 0x1A4, g_10039898.get());
    }
    return var_r31;
}

VERIFY(0x0235ABB0, func_0235ABB0);
