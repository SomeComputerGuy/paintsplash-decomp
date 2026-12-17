#include "paintsplash.h"

static u32 func_02735AF8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02735AF8, u32, arg0);
    s32 var_r30;
    s32 var_r31;

    var_r30 = 0;
    var_r31 = -1;
    if (gabi::load<u32>(arg0 + 0x38) > 0) {
loop_1:
        if (gabi::call<s32>(0x02735600, arg0, var_r30) != 0) {
            var_r31 = var_r30;
        } else {
            var_r30 += 1;
            if ((u32)var_r30 < gabi::load<u32>(arg0 + 0x38)) {
                goto loop_1;
            }
        }
    }
    return (u32)var_r31;
}

VERIFY(0x02735AF8, func_02735AF8);
