#include "paintsplash.h"

static s32 func_02682D28(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02682D28, s32, arg0);
    s32 var_r31;

    var_r31 = gabi::call<s32>(0x0267F2C8, arg0) & 7;
    if (var_r31 != 0) {
        var_r31 = 8 - var_r31;
        gabi::call<s32>(0x0267F230, arg0, var_r31);
    }
    return var_r31;
}

VERIFY(0x02682D28, func_02682D28);
