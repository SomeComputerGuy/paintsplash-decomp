#include "paintsplash.h"

static s32 func_0228333C(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x0228333C, s32, arg0, arg1, arg2);
    s32 var_r30;

    if (!(gabi::load<s32>(gabi::call<s32>(0x02261E6C, arg1) + 0x28) & 1) || gabi::load<u32>(gabi::call<s32>(0x02261E6C, arg1) + 0x20) >> 0x13 & 1) {
        return -1;
    }
    var_r30 = -1;
    gabi::call<s32>(0x02265144, arg0, arg1, arg2, 0);
    if ((s32)gabi::load<u8>(arg2 + 1) != 0) {
        var_r30 = 2;
    }
    return var_r30;
}

VERIFY(0x0228333C, func_0228333C);
