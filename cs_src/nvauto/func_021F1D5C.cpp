#include "paintsplash.h"

static s32 func_021F1D5C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x021F1D5C, s32, arg0, arg1);
    s32 var_r0;
    s32 var_r29;
    s32 var_r31;

    var_r31 = 0;
    var_r29 = 0;
    var_r0 = gabi::call<s32>(0x021F0E78, arg1, 0);
    if (var_r0 != 0) {
        do {
            if (gabi::call<s32>(0x021F1CF8, var_r0) != 0) {
                var_r31 = 1;
            }
            var_r29 += 1;
            var_r0 = gabi::call<s32>(0x021F0E78, arg1, var_r29);
        } while (var_r0 != 0);
    }
    return var_r31;
}

VERIFY(0x021F1D5C, func_021F1D5C);
