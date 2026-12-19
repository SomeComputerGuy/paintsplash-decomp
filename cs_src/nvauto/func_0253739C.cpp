#include "paintsplash.h"
#include "g_globals.h"

static void func_0253739C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    PAINTSPLASH_FUNC(0x0253739C, void, arg0, arg1, arg2, arg3, arg4);
    s32 var_r3;

    var_r3 = arg0;
    if (var_r3 != 0 || ((var_r3 = gabi::call<s32>(0x02413DAC, 0x14)), var_r3 == 0 == 0)) {
        gabi::store<s32>(var_r3 + 0x10, (s32)g_100B33AC.get());
        g_100B33AC = (s32)(var_r3);
        gabi::store<s32>(var_r3 + 0xC, arg4); gabi::store<s32>(var_r3, arg1); gabi::store<s32>(var_r3 + 8, arg3); gabi::store<s32>(var_r3 + 4, arg2);
    }
}

VERIFY(0x0253739C, func_0253739C);
