#include "paintsplash.h"
#include "g_globals.h"

static void func_02554690(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02554690, void, arg0, arg1);
    s32 temp_r3;
    s32 var_r4;

    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
    temp_r3 = gabi::call<s32>(0x022D4590, (s32)g_100B5EF8.get(), gabi::call<s32>(0x0211E564, arg1));
    var_r4 = temp_r3;
    if (temp_r3 == 0) {
        var_r4 = 0x10077FBD;
    }
    gabi::call<s32>(0x0211E278, arg0, var_r4);
}

VERIFY(0x02554690, func_02554690);
