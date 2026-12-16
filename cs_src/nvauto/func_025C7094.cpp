#include "paintsplash.h"

static s32 func_025C7094(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x025C7094, s32, arg0, arg1);
    s32 temp_r3;
    s32 var_r3;

    temp_r3 = gabi::call<s32>(0x02216698, arg1);
    if (temp_r3 >= 0) {
        return temp_r3 | 0x10000000;
    }
    var_r3 = gabi::call<s32>(0x02216A14, arg1);
    if (var_r3 >= 0) {
        var_r3 |= 0x80000000u;
    }
    return var_r3;
}

VERIFY(0x025C7094, func_025C7094);
