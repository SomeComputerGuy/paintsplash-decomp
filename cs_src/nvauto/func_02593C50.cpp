#include "paintsplash.h"
#include "g_globals.h"

static s32 func_02593C50(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02593C50, s32, arg0);
    s32 var_r31;

    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
    var_r31 = 0;
    if (gabi::call<s32>(0x02642B8C, gabi::call<s32>(0x02642BF8, gabi::call<s32>(0x0211E564, arg0))) == 0) {
        var_r31 = gabi::call<s32>(0x02642FB4, gabi::call<s32>(0x0211E564, arg0));
    }
    return var_r31;
}

VERIFY(0x02593C50, func_02593C50);
