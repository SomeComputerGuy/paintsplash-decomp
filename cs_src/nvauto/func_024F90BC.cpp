#include "paintsplash.h"
#include "g_globals.h"

static void func_024F90BC(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x024F90BC, void, arg0, arg1);
    s32 temp_r3;
    s32 var_r31;

    var_r31 = arg1;
    temp_r3 = gabi::call<s32>(0x021B5718, gabi::call<s32>(0x021348B0, gabi::call<s32>(0x02414A40, arg0)));
    if (var_r31 >= 0xA) {
        var_r31 = 9;
    }
    gabi::call<s32>(0x02145388, temp_r3, gabi::load<s32>(temp_r3 + var_r31 * 4 + 0x11EC));
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
}

VERIFY(0x024F90BC, func_024F90BC);
