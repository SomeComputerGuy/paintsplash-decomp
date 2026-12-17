#include "paintsplash.h"

static void func_022792F8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022792F8, void, arg0);
    s32 temp_r10;
    s32 temp_r7;
    s32 temp_r8;
    s32 temp_r9;
    s32 var_ctr;
    s32 var_ctr_2;
    s32 var_r12;
    s32 var_r6;
    u32 temp_r11;
    u32 temp_r11_2;
    u32 temp_r12;
    u32 temp_r6;

    temp_r8 = arg0 + 0x204;
    temp_r7 = arg0 + 0x258;
    var_ctr = 7;
    var_r6 = 0;
    do {
        temp_r11 = (u32)(temp_r8 + var_r6);
        gabi::store<s32>(temp_r7 + var_r6, gabi::load<s32>(temp_r8 + var_r6));
        temp_r12 = (u32)(temp_r7 + var_r6);
        gabi::store<s32>(temp_r12 + 4, gabi::load<s32>(temp_r11 + 4));
        var_r6 += 0xC;
        gabi::store<s32>(temp_r12 + 8, gabi::load<s32>(temp_r11 + 8));
        var_ctr -= 1;
    } while (var_ctr != 0);
    temp_r10 = arg0 + 0x2C4;
    temp_r9 = arg0 + 0x2DC;
    var_ctr_2 = 2;
    var_r12 = 0;
    do {
        temp_r11_2 = (u32)(temp_r10 + var_r12);
        gabi::store<s32>(temp_r9 + var_r12, gabi::load<s32>(temp_r10 + var_r12));
        temp_r6 = (u32)(temp_r9 + var_r12);
        gabi::store<s32>(temp_r6 + 4, gabi::load<s32>(temp_r11_2 + 4));
        var_r12 += 0xC;
        gabi::store<s32>(temp_r6 + 8, gabi::load<s32>(temp_r11_2 + 8));
        var_ctr_2 -= 1;
    } while (var_ctr_2 != 0);
    gabi::store<s32>(arg0 + 0x30C, gabi::load<s32>(arg0 + 0x300));
    gabi::store<s32>(arg0 + 0x310, gabi::load<s32>(arg0 + 0x304));
    gabi::store<s32>(arg0 + 0x314, gabi::load<s32>(arg0 + 0x308));
}

VERIFY(0x022792F8, func_022792F8);
