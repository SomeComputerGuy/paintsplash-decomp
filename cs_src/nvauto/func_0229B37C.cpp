#include "paintsplash.h"

static void func_0229B37C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0229B37C, void, arg0);
    f32 temp_f0;
    s32 temp_r7;
    s32 var_ctr;
    s32 var_r12;
    u32 temp_r11;
    u32 temp_r5;
    u32 temp_r6;
    u32 temp_r8;

    var_r12 = 0;
    temp_f0 = gabi::load<f32>(0x1002BD20u);
    var_ctr = 0xD;
    do {
        temp_r7 = gabi::load<s32>(arg0 + 0x10);
        gabi::store<s32>(temp_r7 + var_r12, (s32)temp_f0);
        temp_r11 = (u32)(temp_r7 + var_r12);
        gabi::store<f32>(temp_r11 + 4, temp_f0);
        gabi::store<f32>(temp_r11 + 8, temp_f0);
        temp_r6 = (u32)(gabi::load<s32>(arg0 + 0x10) + var_r12);
        gabi::store<f32>(temp_r6 + 0xC, temp_f0);
        gabi::store<f32>(temp_r6 + 0x10, temp_f0);
        gabi::store<f32>(temp_r6 + 0x14, temp_f0);
        temp_r8 = (u32)(gabi::load<s32>(arg0 + 0x10) + var_r12);
        gabi::store<f32>(temp_r8 + 0x18, temp_f0);
        gabi::store<f32>(temp_r8 + 0x1C, temp_f0);
        gabi::store<f32>(temp_r8 + 0x20, temp_f0);
        temp_r5 = (u32)(gabi::load<s32>(arg0 + 0x10) + var_r12);
        var_r12 += 0x28;
        gabi::store<s8>(temp_r5 + 0x24, (s8)0);
        var_ctr -= 1;
    } while (var_ctr != 0);
}

VERIFY(0x0229B37C, func_0229B37C);
