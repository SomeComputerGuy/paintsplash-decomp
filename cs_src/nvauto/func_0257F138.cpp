#include "paintsplash.h"
#include "g_globals.h"

static void func_0257F138(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0257F138, void, arg0);
    s32 temp_r3;
    s32 var_r4;

    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
    temp_r3 = gabi::call<s32>(0x02323844, (s32)g_100B5EF0.get());
    var_r4 = 0x1007FCA8;
    if (temp_r3 != 0) {
        var_r4 = gabi::call<s32>(0x023229E8, temp_r3);
    }
    gabi::call<s32>(0x0211E278, arg0, var_r4);
}

VERIFY(0x0257F138, func_0257F138);
