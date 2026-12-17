#include "paintsplash.h"

static void func_02542440(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x02542440, void, arg0, arg1, arg2);
    s32 temp_r3;
    s32 var_r30;

    temp_r3 = gabi::call<s32>(0x0228554C);
    var_r30 = gabi::call<s32>(0x02286814, temp_r3, arg1);
    if (var_r30 != 0) {
loop_1:
        gabi::call<s32>(0x022853E4, var_r30);
        if (gabi::call<s32>(0x0228552C, var_r30) == (u32)arg2) {
            gabi::call<s32>(0x0211E278, arg0, gabi::call<s32>(0x022854E8, var_r30));
            return;
        }
        var_r30 = gabi::call<s32>(0x02286860, temp_r3, var_r30);
        if (var_r30 == 0) {
            goto block_4;
        }
        goto loop_1;
    }
block_4:
    gabi::call<s32>(0x0211E278, arg0, 0x10074D48);
}

VERIFY(0x02542440, func_02542440);
