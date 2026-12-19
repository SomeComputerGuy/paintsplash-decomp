#include "paintsplash.h"
#include "g_globals.h"

static void func_0255462C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0255462C, void, arg0);
    s32 var_r3;

    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
    var_r3 = gabi::call<s32>(0x022D43CC, (s32)g_100B5EF8.get());
    if (var_r3 == 0) {
        var_r3 = 0x10077FBC;
    }
    gabi::call<s32>(0x0211E278, arg0, var_r3);
}

VERIFY(0x0255462C, func_0255462C);
