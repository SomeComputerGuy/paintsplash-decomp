#include "paintsplash.h"

static s32 func_021C8B9C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x021C8B9C, s32, arg0, arg1);
    s32 temp_r3;
    s32 var_r12;

    var_r12 = -1;
    temp_r3 = gabi::call<s32>(0x021C888C, arg0);
    if (temp_r3 != 0) {
        var_r12 = gabi::call<s32>(0x0238820C, gabi::load<s32>(temp_r3 + 0x7C), arg1);
    }
    return var_r12;
}

VERIFY(0x021C8B9C, func_021C8B9C);
