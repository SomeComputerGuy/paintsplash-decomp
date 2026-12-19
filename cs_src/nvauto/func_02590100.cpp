#include "paintsplash.h"
#include "g_globals.h"

static void func_02590100(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02590100, void, arg0, arg1);
    s32 var_r3;

    var_r3 = arg0;
    if (var_r3 != 0 || ((var_r3 = gabi::call<s32>(0x02413DAC, 8)), var_r3 == 0 == 0)) {
        gabi::store<s32>(var_r3 + 4, (s32)g_100B33C4.get());
        g_100B33C4 = (s32)(var_r3);
        gabi::store<s32>(var_r3, arg1);
    }
}

VERIFY(0x02590100, func_02590100);
