#include "paintsplash.h"

static s32 func_025DF91C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x025DF91C, s32, arg0, arg1);
    s32 temp_r7;
    s32 temp_r9;
    s32 var_r10;
    s32 var_r12_2;
    s32 var_r8;
    s32 var_r8_2;
    u32 var_r11;
    u32 var_r12;
    u8 temp_r0;
    u8 temp_r9_2;
    u32 temp_r31;
    u32 temp_r31_2;

    var_r10 = 8; var_r8 = 0; temp_r7 = arg0 + 0x1720;
loop_1:
    temp_r31_2 = (u32)(temp_r7 + var_r8);
    temp_r9 = gabi::load<s32>(temp_r31_2 + 0x1700);
    if (temp_r9 != 0) {
        var_r12 = (u32)(arg1 - 1); var_r11 = (u32)(temp_r9 - 1);
loop_3:
        var_r11 += 1;
        temp_r0 = gabi::load<u8>(var_r11);
        var_r12 += 1;
        temp_r9_2 = gabi::load<u8>(var_r12);
        if (temp_r0 == temp_r9_2) {
            if (temp_r0 != 0) {
                goto loop_3;
            }
        }
        if (temp_r0 - temp_r9_2 == 0) {
            return (s32)temp_r31_2;
        }
        goto block_7;
    }
block_7:
    var_r10 -= 1;
    var_r8 += 0x170C;
    if (var_r10 == 0) {
        var_r12_2 = 0; var_r8_2 = 8;
loop_9:
        temp_r31 = (u32)(temp_r7 + var_r12_2);
        if (gabi::load<s32>(temp_r31 + 0x1700) == 0) {
            gabi::call<void>(0xC00043F8, (s32)temp_r31, -1);
            gabi::store<s32>(temp_r31 + 0x1700, arg1);
            return (s32)temp_r31;
        }
        var_r8_2 -= 1;
        var_r12_2 += 0x170C;
        if (var_r8_2 == 0) {
            return 0;
        }
        goto loop_9;
    }
    goto loop_1;
}

VERIFY(0x025DF91C, func_025DF91C);
