#include "paintsplash.h"

static s32 func_021986B8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    PAINTSPLASH_FUNC(0x021986B8, s32, arg0, arg1, arg2, arg3, arg4);
    s32 var_r29;
    s32 var_r3;
    s32 var_r5;
    s32 var_r5_2;
    u32 temp_r9;

    var_r29 = arg2;
    if (gabi::load<u32>(arg0 + 0x18) < (u32)arg1) {
        gabi::call<void>(0x02741120);
    }
    temp_r9 = gabi::load<u32>(arg0 + 0x18) - arg1;
    if (temp_r9 < (u32)var_r29) {
        var_r29 = (s32)temp_r9;
    }
    if (var_r29 != 0) {
        if (gabi::load<u32>(arg0 + 0x1C) >= 8) {
            var_r5 = arg4;
            if ((u32)var_r29 < (u32)arg4) {
                var_r5 = var_r29;
            }
            var_r3 = gabi::call<s32>(0x02746394, gabi::load<s32>(arg0 + 0x14) + arg1 * 2, arg3, var_r5);
            if (var_r3 == 0) {
                goto block_13;
            }
        } else {
            var_r5_2 = arg4;
            if ((u32)var_r29 < (u32)arg4) {
                var_r5_2 = var_r29;
            }
            var_r3 = gabi::call<s32>(0x02746394, arg0 + 4 + arg1 * 2, arg3, var_r5_2);
            if (var_r3 == 0) {
                goto block_13;
            }
        }
    } else {
block_13:
        var_r3 = -1;
        if ((u32)var_r29 >= (u32)arg4) {
            var_r3 = arg4 != var_r29;
        }
    }
    return var_r3;
}

VERIFY(0x021986B8, func_021986B8);
