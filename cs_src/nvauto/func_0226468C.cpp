#include "paintsplash.h"

static void func_0226468C(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x0226468C, void, arg0, arg1, arg2, arg3);
    s32 temp_r3;
    s32 var_r31;

    var_r31 = arg3;
    temp_r3 = gabi::call<s32>(0x0225A598, arg0);
    if (var_r31 < 0) {
        var_r31 = 0x14F;
    }
    gabi::call<s32>(0x021C7AC0, temp_r3, arg1, var_r31, arg2);
}

VERIFY(0x0226468C, func_0226468C);
