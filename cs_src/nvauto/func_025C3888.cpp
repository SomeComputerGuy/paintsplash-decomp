#include "paintsplash.h"

static s32 func_025C3888(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x025C3888, s32, arg0, arg1);
    s32 temp_r3;
    s32 var_r3;

    temp_r3 = gabi::call<s32>(0x02215E60, arg1);
    if (temp_r3 >= 0) {
        return temp_r3 | 0x20000000;
    }
    var_r3 = gabi::call<s32>(0x02215884, arg1);
    if (var_r3 >= 0) {
        var_r3 |= 0x40000000;
    }
    return var_r3;
}

VERIFY(0x025C3888, func_025C3888);
