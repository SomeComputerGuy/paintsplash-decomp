#include "paintsplash.h"

static s32 func_02259D94(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02259D94, s32, arg0);
    s32 temp_r11;
    s32 temp_r8;
    s32 var_ctr;
    s32 var_r0;
    s32 var_r7;
    s32 var_r8;
    u32 temp_r9;
    u32 var_r7_2;
    u32 temp_r6;

    var_r0 = 0;
    if ((s32)gabi::load<u8>(arg0) != 0) {
        temp_r11 = gabi::load<s32>(arg0 + 0x1F8);
        var_r7 = temp_r11; temp_r6 = (u32)(arg0 + 0x1CC);
        if (var_r7 != 0) {
            var_r7 = gabi::load<s32>(temp_r6 + 0x30) - temp_r11 >> 2;
        }
        temp_r9 = gabi::load<u32>(arg0 + 0x1CC);
        temp_r8 = (s32)(temp_r9 + var_r7); var_r7_2 = 0u;
        if (temp_r8 > 0) {
            var_ctr = temp_r8;
loop_5:
            if (var_r7_2 < temp_r9) {
                var_r8 = gabi::load<s32>(gabi::load<s32>(temp_r6 + 0xC) + var_r7_2 * 0x144 + 0x40);
                if (!(var_r8 & 0x40000000)) {
                    goto block_9;
                }
                goto block_12;
            }
            var_r8 = gabi::load<s32>(gabi::load<u32>(temp_r11 + (var_r7_2 - temp_r9) * 4) + 0x40);
            if (!(var_r8 & 0x40000000)) {
block_9:
                if (!(0x0931820E & var_r8) || var_r8 & 0x08000000) {
                    var_r0 = 1;
                } else {
                    goto block_12;
                }
            } else {
block_12:
                var_r7_2 += 1;
                var_ctr -= 1;
                if (var_ctr != 0) {
                    goto loop_5;
                }
            }
        }
    }
    return var_r0;
}

VERIFY(0x02259D94, func_02259D94);
