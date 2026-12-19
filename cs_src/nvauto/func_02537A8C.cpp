#include "paintsplash.h"
#include "g_globals.h"

static s32 func_02537A8C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02537A8C, s32, arg0);
    s32 temp_r0;
    s32 var_r31;

    var_r31 = arg0;
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
    if ((u32)var_r31 >= 2) {
        var_r31 = 0;
    }
    temp_r0 = var_r31 * 4;
    if (gabi::load<s32>(0x10154438 + temp_r0) != 1) {
        return 0;
    }
    gabi::store<s32>(0x10154438 + temp_r0, 2);
    return 1;
}

VERIFY(0x02537A8C, func_02537A8C);
