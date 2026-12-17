#include "paintsplash.h"

static u8 func_0264E638(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x0264E638, u8, arg0, arg1, arg2);
    s32 temp_r31;
    u8 var_r30;

    temp_r31 = gabi::call<s32>(0x02642994, arg1);
    if (arg2 != 0) {
        var_r30 = 0u;
        if (temp_r31 != 0 && (u32)temp_r31 != gabi::call<s32>(0x0264E588, arg0, arg1)) {
            var_r30 = 1u;
        }
        return var_r30;
    }
    return (u8)temp_r31;
}

VERIFY(0x0264E638, func_0264E638);
