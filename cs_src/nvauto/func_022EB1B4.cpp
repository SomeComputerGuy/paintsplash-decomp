#include "paintsplash.h"

static s32 func_022EB1B4(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022EB1B4, s32, arg0, arg1);
    s32 temp_r11;
    s32 var_ctr;
    u32 var_r12;

    temp_r11 = gabi::load<s32>(arg0 + 0xCC);
    if (temp_r11 > 0) {
        var_ctr = temp_r11; var_r12 = (u32)(arg0 + 0xB8);
loop_2:
        var_r12 += 4;
        if (gabi::load<u32>(var_r12) == (u32)arg1) {
            return 1;
        }
        var_ctr -= 1;
        if (var_ctr == 0) {
            return 0;
        }
        goto loop_2;
    }
    return 0;
}

VERIFY(0x022EB1B4, func_022EB1B4);
