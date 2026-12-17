#include "paintsplash.h"

static s32 func_022504A0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022504A0, s32, arg0);
    s32 var_r4;

    var_r4 = gabi::call<s32>(0x02250490, arg0);
    if (var_r4 != 0) {
loop_1:
        if (gabi::load<s32>(var_r4 + 4) == 0) {
            var_r4 = gabi::call<s32>(0x02250498, arg0, var_r4);
            if (var_r4 != 0) {
                goto loop_1;
            }
        }
    }
    return var_r4;
}

VERIFY(0x022504A0, func_022504A0);
