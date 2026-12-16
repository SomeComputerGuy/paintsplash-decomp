#include "paintsplash.h"

static s32 func_02258A80(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02258A80, s32, arg0);
    s32 var_r31;

    var_r31 = 0;
    if (gabi::call<s32>(0x0226540C, arg0) & 0x400) {
        var_r31 = 1;
    }
    return var_r31;
}

VERIFY(0x02258A80, func_02258A80);
