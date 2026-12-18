#include "paintsplash.h"

static s32 func_022AAFF8(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x022AAFF8, s32, arg0, arg1, arg2);
    s32 temp_r3;
    s32 var_r31;

    var_r31 = gabi::call<s32>(0x02267BF0, arg0, 0x1002D9B0);
    if (var_r31 == 0) {
        temp_r3 = gabi::call<s32>(0x02413DAC, 0x60);
        var_r31 = temp_r3;
        if (temp_r3 != 0) {
            var_r31 = gabi::call<s32>(0x022AD5E4, temp_r3);
        }
        gabi::call<void>(0x02267B94, arg0, var_r31);
    }
    gabi::call<void>(0x022AE2FC, var_r31, arg1);
    if (arg2 != 0 && (s32)gabi::load<u8>(arg2) != 0) {
        gabi::call<void>(0x022AE33C, var_r31, arg0, arg2);
    }
    return var_r31;
}

VERIFY(0x022AAFF8, func_022AAFF8);
