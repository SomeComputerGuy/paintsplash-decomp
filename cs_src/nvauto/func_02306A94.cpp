#include "paintsplash.h"

static s32 func_02306A94(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02306A94, s32, arg0);
    s32 var_r3;

    var_r3 = gabi::call<s32>(0x02306A78, arg0);
    if (var_r3 != 0) {
        var_r3 = gabi::load<s32>(var_r3 + 0x8944);
    }
    return var_r3;
}

VERIFY(0x02306A94, func_02306A94);
