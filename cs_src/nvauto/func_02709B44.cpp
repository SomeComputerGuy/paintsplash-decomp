#include "paintsplash.h"

static s32 func_02709B44(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x02709B44, s32, arg0, arg1, arg2);
    s32 temp_r3;
    s32 var_r3;

    temp_r3 = gabi::call<s32>(0x02709314, arg2);
    if (temp_r3 != -2) {
        if (temp_r3 >= 0 || arg2 == 0) {
            return -0x98967B;
        }
        var_r3 = gabi::call<s32>(0x02709328, 9, 0, gabi::load<s32>(arg2));
        if (var_r3 == 0) {
            if (arg1 == 0) {
                return -0x98967C;
            }
            var_r3 = gabi::call<s32>(0x0270ADC8, arg2, arg0, arg1);
            return var_r3;
        }
        return var_r3;
    }
    return -0x98967C;
}

VERIFY(0x02709B44, func_02709B44);
