#include "paintsplash.h"
#include "g_globals.h"

static s32 func_022B1AC0()
{
    PAINTSPLASH_FUNC(0x022B1AC0, s32);
    s32 var_r31;

    var_r31 = 0;
    if (gabi::call<s32>(0x022ED788, (s32)g_100B5F00.get()) != 0) {
        var_r31 = 0x1002E990;
    }
    return var_r31;
}

VERIFY(0x022B1AC0, func_022B1AC0);
