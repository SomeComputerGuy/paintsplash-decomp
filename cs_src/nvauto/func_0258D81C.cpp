#include "paintsplash.h"
#include "g_globals.h"

static s32 func_0258D81C()
{
    PAINTSPLASH_FUNC(0x0258D81C, s32);
    s32 temp_r3;
    s32 var_r3;

    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
    temp_r3 = gabi::call<s32>(0x0262BEAC);
    var_r3 = 0;
    if (temp_r3 != 0) {
        var_r3 = gabi::call<s32>(0x0262BDEC, temp_r3);
    }
    return var_r3;
}

VERIFY(0x0258D81C, func_0258D81C);
