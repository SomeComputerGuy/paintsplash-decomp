#include "paintsplash.h"

static s32 func_02709D3C(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x02709D3C, s32, arg0, arg1, arg2);
    s32 temp_r3;
    s32 var_r3;

    temp_r3 = gabi::call<s32>(0x02709314, arg2);
    if (temp_r3 == -2) {
        return -0x98967C;
    }
    if (temp_r3 >= 0 || arg2 == 0) {
        return -0x98967B;
    }
    var_r3 = gabi::call<s32>(0x02709328, 9, 0, gabi::load<s32>(arg2));
    if (var_r3 == 0) {
        var_r3 = gabi::call<s32>(0x0270AE34, arg2, arg0, arg1, arg2);
    }
    return var_r3;
}

VERIFY(0x02709D3C, func_02709D3C);
