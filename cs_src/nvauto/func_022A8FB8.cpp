#include "paintsplash.h"

static s32 func_022A8FB8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022A8FB8, s32, arg0);
    s32 var_r3;
    s32 var_r3_2;

    if ((u32)arg0 >= 1) {
        if ((u32)arg0 == 1) {
            var_r3_2 = gabi::call<s32>(0x02413DAC, 0x48);
            if (var_r3_2 != 0) {
                var_r3_2 = gabi::call<s32>(0x022A7528, var_r3_2);
            }
            return var_r3_2;
        }
        return 0;
    }
    var_r3 = gabi::call<s32>(0x02413DAC, 0x318);
    if (var_r3 != 0) {
        var_r3 = gabi::call<s32>(0x0229BF38, var_r3);
    }
    return var_r3;
}

VERIFY(0x022A8FB8, func_022A8FB8);
