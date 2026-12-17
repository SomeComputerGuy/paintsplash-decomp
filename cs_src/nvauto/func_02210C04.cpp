#include "paintsplash.h"

static void func_02210C04(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02210C04, void, arg0, arg1);
    s32 var_ctr;
    s32 var_r11;
    u32 temp_r8;

    var_r11 = 0; var_ctr = 0x40;
loop_1:
    temp_r8 = (u32)(arg0 + var_r11);
    if ((u32)gabi::load<s16>(arg0 + var_r11) == (u32)arg1) {
        gabi::store<s16>(temp_r8, (s16)-1); gabi::store<s16>(temp_r8 + 2, (s16)0);
        return;
    }
    var_r11 += 4;
    var_ctr -= 1;
    if (var_ctr == 0) {
        return;
    }
    goto loop_1;
}

VERIFY(0x02210C04, func_02210C04);
