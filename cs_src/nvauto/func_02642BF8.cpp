#include "paintsplash.h"

static s32 func_02642BF8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02642BF8, s32, arg0);
    s32 temp_r3;
    s32 temp_ret;
    s32 var_r12;
    u32 var_r11;
    u32 var_r10;
    u32 var_r8;
    u8 temp_r6;
    u8 temp_r7;
    u32 temp_retR4;

    temp_ret = gabi::call<s32>(0x02641DF4); temp_retR4 = gabi::cpu->r[4];
    temp_r3 = temp_ret; var_r12 = 0; var_r11 = 0x28u;
loop_1:
    var_r8 = (u32)(arg0 - 1); var_r10 = (u32)(gabi::load<s32>(var_r12 * 0x14 + temp_r3) - 1);
loop_2:
    var_r8 += 1;
    temp_r6 = gabi::load<u8>(var_r8);
    var_r10 += 1;
    temp_r7 = gabi::load<u8>(var_r10);
    if (temp_r6 == temp_r7) {
        if (temp_r6 != 0) {
            goto loop_2;
        }
    }
    if (temp_r6 - temp_r7 != 0) {
        var_r11 -= 1;
        var_r12 += 1;
        if (var_r11 == 0) {
            var_r12 = 0;
        } else {
            goto loop_1;
        }
    }
    return var_r12;
}

VERIFY(0x02642BF8, func_02642BF8);
