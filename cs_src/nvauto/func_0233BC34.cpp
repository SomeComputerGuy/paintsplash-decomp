#include "paintsplash.h"
#include "g_globals.h"

static s32 func_0233BC34(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    PAINTSPLASH_FUNC(0x0233BC34, s32, arg0, arg1, arg2, arg3, arg4);
    s32 var_r31;

    var_r31 = arg0;
    if (var_r31 != 0 || ((var_r31 = gabi::call<s32>(0x02413DAC, 0x3D0)), var_r31 == 0 == 0)) {
        gabi::call<void>(0x0233AA58, var_r31, arg1, arg2, arg3, arg4);
        gabi::store<s32>(var_r31 + 0x2B8, 1); gabi::store<s8>(var_r31 + 0x2BD, (s8)0); gabi::store<s32>(var_r31 + 0x3C4, 0); gabi::store<s32>(var_r31 + 0x3C8, 0); gabi::store<s8>(var_r31 + 0x2BC, (s8)0x2F); gabi::store<s32>(var_r31 + 0x3CC, 0); gabi::store<s32>(var_r31 + 0x2B4, 0x10038DA8); gabi::store<s32>(var_r31 + 0x3C0, 0);
        gabi::call<void>(0x0233E0F4, (s32)g_100B5EE4.get(), var_r31);
    }
    return var_r31;
}

VERIFY(0x0233BC34, func_0233BC34);
