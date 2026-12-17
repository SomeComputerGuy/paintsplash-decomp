#include "paintsplash.h"

static void func_022EDA44(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022EDA44, void, arg0, arg1);
    s32 temp_r29;
    s32 var_r27;
    s32 var_r28;

    var_r27 = 0;
    if (gabi::load<s32>(arg0 + 0x98) > 0) {
        temp_r29 = arg0 + 0x58;
        var_r28 = 0;
loop_2:
        if (gabi::call<s32>(0x021EF9A8, gabi::load<s32>(gabi::load<s32>(temp_r29 + var_r28)), arg1) != 0) {
            gabi::call<s32>(0x022ED9FC, arg0, gabi::load<s32>(gabi::load<s32>(temp_r29 + var_r28)), arg1);
            return;
        }
        var_r27 += 1;
        var_r28 += 4;
        if (var_r27 >= gabi::load<s32>(arg0 + 0x98)) {
        } else {
            goto loop_2;
        }
    }
}

VERIFY(0x022EDA44, func_022EDA44);
