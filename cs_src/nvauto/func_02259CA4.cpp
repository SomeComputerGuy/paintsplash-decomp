#include "paintsplash.h"

static s32 func_02259CA4(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02259CA4, s32, arg0, arg1);
    s32 temp_r0;
    s32 temp_r8;
    s32 temp_r9;
    s32 var_ctr;
    s32 var_r7;
    u32 temp_r11;
    u32 var_r10;
    u32 var_r9;
    u32 temp_r11_2;
    u32 temp_r12;

    if ((s32)gabi::load<u8>(arg0) != 0) {
        temp_r9 = gabi::load<s32>(arg0 + 0x1F8);
        var_r7 = temp_r9; temp_r12 = (u32)(arg0 + 0x1CC);
        if (var_r7 != 0) {
            var_r7 = gabi::load<s32>(temp_r12 + 0x30) - temp_r9 >> 2;
        }
        temp_r11 = gabi::load<u32>(arg0 + 0x1CC);
        temp_r0 = (s32)(temp_r11 + var_r7); var_r10 = 0u;
        if (temp_r0 > 0) {
            var_ctr = temp_r0;
loop_5:
            if (var_r10 < temp_r11) {
                if (gabi::load<s32>(gabi::load<s32>(temp_r12 + 0xC) + var_r10 * 0x144 + 0x40) & arg1) {
                    goto block_9;
                }
                return 1;
            }
            if (gabi::load<s32>(gabi::load<u32>(temp_r9 + (var_r10 - temp_r11) * 4) + 0x40) & arg1) {
block_9:
                var_r10 += 1;
                var_ctr -= 1;
                if (var_ctr == 0) {
                    return 0;
                }
                goto loop_5;
            }
            return 1;
        }
        return 0;
    }
    var_r9 = 0u; temp_r8 = gabi::load<s32>(arg0 + 0x248);
loop_16:
    if (temp_r8 == 0 || var_r9 >= (u32)(gabi::load<s32>(arg0 + 0x24C) - temp_r8 >> 2)) {
        return 0;
    }
    temp_r11_2 = gabi::load<u32>(gabi::load<u32>(temp_r8 + var_r9 * 4) + 4);
    if (temp_r11_2 != 0u && !(gabi::load<s32>(temp_r11_2 + 0x40) & arg1)) {
        return 1;
    }
    var_r9 += 1;
    goto loop_16;
}

VERIFY(0x02259CA4, func_02259CA4);
