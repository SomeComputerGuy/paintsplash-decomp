#include "paintsplash.h"

static s32 func_02010B70(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    PAINTSPLASH_FUNC(0x02010B70, s32, arg0, arg1, arg2, arg3, arg4);
    s32 var_r3;

    if (gabi::call<s32>(0x02010A14, arg0, arg1) != 0) {
        var_r3 = gabi::call<s32>(0x0200F050, arg0, arg2, arg3, arg1, arg4);
        if (var_r3 >= 0) {
            return 1;
        }
        return var_r3;
    }
    var_r3 = 0;
    return var_r3;
}

VERIFY(0x02010B70, func_02010B70);
