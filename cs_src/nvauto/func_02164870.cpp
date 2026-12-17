#include "paintsplash.h"

static void func_02164870(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02164870, void, arg0, arg1);
    s32 temp_ret;
    s32 var_r3;
    u32 temp_retR4;

    temp_ret = gabi::call<s32>(0x02164628, arg0, arg1); temp_retR4 = gabi::cpu->r[4];
    var_r3 = temp_ret;
    if (var_r3 == -1) {
        var_r3 = gabi::call<s32>(0x021642DC, arg0, (s32)temp_retR4);
    }
    gabi::call<void>(0x0216480C, arg0, var_r3);
}

VERIFY(0x02164870, func_02164870);
