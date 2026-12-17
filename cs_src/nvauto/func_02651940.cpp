#include "paintsplash.h"

static s32 func_02651940(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02651940, s32, arg0, arg1);
    s32 temp_r5;
    s32 var_r10;
    s32 var_r11;
    u32 var_r12;
    u32 var_r9;
    u8 temp_r6;
    u8 temp_r7;
    s32 callRet0;

    temp_r5 = gabi::call<s32>(0x02642C78, arg1);
    var_r11 = 0; var_r10 = 0x21;
loop_1:
    var_r12 = (u32)(temp_r5 - 1);
    callRet0 = gabi::call<s32>(0x02651930, arg0, var_r11);
    var_r9 = (u32)(gabi::load<s32>(callRet0 + 4) - 1);
loop_2:
    var_r9 += 1;
    temp_r6 = gabi::load<u8>(var_r9);
    var_r12 += 1;
    temp_r7 = gabi::load<u8>(var_r12);
    if (temp_r6 == temp_r7) {
        if (temp_r6 != 0) {
            goto loop_2;
        }
    }
    if (temp_r6 - temp_r7 != 0) {
        var_r10 -= 1;
        var_r11 += 1;
        if (var_r10 == 0) {
            var_r11 = -1;
        } else {
            goto loop_1;
        }
    }
    return var_r11;
}

VERIFY(0x02651940, func_02651940);
