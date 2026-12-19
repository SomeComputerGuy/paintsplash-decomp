#include "paintsplash.h"

static s32 func_0266CE24(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x0266CE24, s32, arg0, arg1, arg2);
    s32 temp_r11;
    s32 temp_r8;
    s32 var_ctr;
    s32 var_r9;
    u32 temp_r12;

    temp_r8 = gabi::load<s32>(arg0 + 0x2B8); temp_r11 = arg0 + 0x138;
    if (temp_r8 > 0) {
        var_ctr = temp_r8; var_r9 = 0;
loop_2:
        temp_r12 = (u32)(temp_r11 + var_r9);
        if (gabi::load<u32>(temp_r11 + var_r9) == (u32)arg1) {
            if (arg2 == 0) {
                return gabi::load<s32>(temp_r12 + 4);
            }
            return gabi::load<s32>(temp_r12 + 8);
        }
        var_r9 += 0xC;
        var_ctr -= 1;
        if (var_ctr == 0) {
            return 0;
        }
        goto loop_2;
    }
    return 0;
}

VERIFY(0x0266CE24, func_0266CE24);
