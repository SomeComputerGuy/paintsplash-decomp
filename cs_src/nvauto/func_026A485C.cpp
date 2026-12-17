#include "paintsplash.h"

static void func_026A485C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x026A485C, void, arg0);
    s32 temp_r10;
    s32 var_r11;
    s32 var_r6;
    u16 temp_r0;
    u16 var_ctr;
    u8 temp_r9;
    u32 temp_r7;

    temp_r0 = gabi::load<u16>(arg0 + 0x12);
    if ((s32)temp_r0 != 0) {
        var_ctr = temp_r0;
        var_r6 = 0;
        do {
            temp_r10 = gabi::load<s32>(arg0 + 0x34);
            var_r11 = 0;
            if (temp_r10 != 0) {
                var_r11 = arg0 + 0x34 + temp_r10;
            }
            temp_r9 = gabi::load<u8>(var_r11 + var_r6);
            temp_r7 = (u32)(var_r11 + var_r6);
            if ((s32)temp_r9 >= 0x1C && gabi::load<s32>(temp_r7 + 8) == 0) {
                gabi::store<s32>(temp_r7 + 8, gabi::load<s32>(0x1009EC58 + temp_r9 * 4));
            }
            var_r6 += 0x14;
            var_ctr -= 1;
        } while (var_ctr != 0);
    }
}

VERIFY(0x026A485C, func_026A485C);
