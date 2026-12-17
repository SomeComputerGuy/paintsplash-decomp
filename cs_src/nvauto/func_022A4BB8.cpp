#include "paintsplash.h"

static s32 func_022A4BB8(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022A4BB8, s32, arg0, arg1);
    s32 temp_r3;
    s32 var_r28;
    s32 var_r29;

    var_r28 = 2;
    var_r29 = 0;
loop_1:
    temp_r3 = gabi::load<s32>(arg0 + var_r29);
    if (temp_r3 != 0 && gabi::call<s32>(0x022AEC74, temp_r3, arg1) != 0) {
        return gabi::load<s32>(arg0 + var_r29);
    }
    var_r28 -= 1;
    var_r29 += 4;
    if (var_r28 == 0) {
        return 0;
    }
    goto loop_1;
}

VERIFY(0x022A4BB8, func_022A4BB8);
