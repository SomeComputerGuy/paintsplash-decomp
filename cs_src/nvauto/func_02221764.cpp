#include "paintsplash.h"
#include "g_globals.h"

static s32 func_02221764(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02221764, s32, arg0, arg1);
    s32 temp_r3;
    s32 var_r3;

    temp_r3 = gabi::call<s32>(0x02220ED8, (s32)g_100B472C.get(), arg1);
    var_r3 = 0;
    if (temp_r3 >= 0) {
        var_r3 = gabi::call<s32>(0x02221718, arg0, temp_r3);
    }
    return var_r3;
}

VERIFY(0x02221764, func_02221764);
