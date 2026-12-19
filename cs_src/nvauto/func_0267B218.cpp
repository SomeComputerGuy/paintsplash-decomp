#include "paintsplash.h"
#include "g_globals.h"

static s32 func_0267B218(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x0267B218, s32, arg0, arg1, arg2);
    s32 temp_r3;
    s32 var_r0;

    temp_r3 = gabi::call<s32>(0xC0004510, (s32)g_10166C58.get(), arg0, arg1);
    var_r0 = -1; gabi::store<s32>(arg2, temp_r3);
    if (temp_r3 != 0) {
        var_r0 = 0;
    }
    return var_r0;
}

VERIFY(0x0267B218, func_0267B218);
