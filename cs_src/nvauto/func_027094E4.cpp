#include "paintsplash.h"

static s32 func_027094E4(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    PAINTSPLASH_FUNC(0x027094E4, s32, arg0, arg1, arg2, arg3, arg4);
    s32 temp_r3;
    s32 var_r3;

    temp_r3 = gabi::call<s32>(0x02709314, arg4);
    if (temp_r3 != -2) {
        if (temp_r3 >= 0 || arg4 == 0) {
            return -0x98967B;
        }
        var_r3 = gabi::call<s32>(0x02709328, 6, 0, gabi::load<s32>(arg4));
        if (var_r3 == 0) {
            if (arg4 == 0 || arg1 == 0 || arg0 == 0 || arg2 == 0 || arg3 == 0) {
                return -0x98967C;
            }
            var_r3 = gabi::call<s32>(0x0270AA2C, arg4, arg0, arg1, arg2, arg3);
            return var_r3;
        }
        return var_r3;
    }
    return -0x98967C;
}

VERIFY(0x027094E4, func_027094E4);
