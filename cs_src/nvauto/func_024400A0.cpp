#include "paintsplash.h"
#include "g_globals.h"

static s32 func_024400A0()
{
    PAINTSPLASH_FUNC(0x024400A0, s32);
    s32 var_r30;

    var_r30 = 0;
    if (gabi::call<s32>(0x021EDAD0) != 0) {
        var_r30 = gabi::call<s32>(0x021EDD00, (s32)g_100B5F5C.get() + 0x10);
    }
    return var_r30;
}

VERIFY(0x024400A0, func_024400A0);
