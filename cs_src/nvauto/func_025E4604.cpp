#include "paintsplash.h"

static s32 func_025E4604(s32 arg0)
{
    PAINTSPLASH_FUNC(0x025E4604, s32, arg0);
    s32 var_r3;

    var_r3 = gabi::call<s32>(0x02414A40, arg0);
    if (var_r3 != 0) {
        var_r3 = gabi::load<s32>(gabi::call<s32>(0x02414A40, arg0) + 4);
    }
    return var_r3;
}

VERIFY(0x025E4604, func_025E4604);
