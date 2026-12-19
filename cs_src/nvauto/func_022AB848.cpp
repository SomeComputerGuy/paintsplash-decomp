#include "paintsplash.h"

static s32 func_022AB848(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022AB848, s32, arg0, arg1);
    s32 temp_r3;
    s32 var_r31;
    s32 var_r3;

    var_r3 = gabi::call<s32>(0x02267BF0, arg0, arg1);
    if (var_r3 == 0) {
        temp_r3 = gabi::call<s32>(0x02413DAC, 0x44);
        var_r31 = temp_r3;
        if (temp_r3 != 0) {
            var_r31 = gabi::call<s32>(0x022ABD88, temp_r3);
        }
        gabi::call<void>(0x02267B94, arg0, var_r31);
        var_r3 = var_r31;
    }
    return var_r3;
}

VERIFY(0x022AB848, func_022AB848);
