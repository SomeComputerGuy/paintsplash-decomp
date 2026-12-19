#include "paintsplash.h"

static s32 func_02714E30(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02714E30, s32, arg0, arg1);
    s32 temp_r7;
    s32 var_r12;
    u32 temp_r5;
    u32 temp_r9;

    temp_r7 = gabi::load<s32>(arg0 + 0x3C);
    if (temp_r7 == 0) {
        return 1;
    }
    var_r12 = gabi::load<s32>(arg0 + 0x40); temp_r9 = (u32)(arg1 + 1);
    if (temp_r9 < gabi::load<u32>(var_r12 * 4 + temp_r7)) {
        var_r12 = 0; gabi::store<s32>(arg0 + 0x40, 0);
    }
    if (var_r12 < gabi::load<s32>(arg0 + 0x38)) {
loop_5:
        temp_r5 = gabi::load<u32>(var_r12 * 4 + temp_r7);
        if (temp_r9 <= temp_r5) {
            if (temp_r9 >= temp_r5) {
                gabi::store<s32>(arg0 + 0x40, var_r12);
                return 1;
            }
            return 0;
        }
        var_r12 += 1;
        if (var_r12 >= gabi::load<s32>(arg0 + 0x38)) {
            return 0;
        }
        goto loop_5;
    }
    return 0;
}

VERIFY(0x02714E30, func_02714E30);
