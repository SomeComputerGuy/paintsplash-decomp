#include "paintsplash.h"

static void func_0228588C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0228588C, void, arg0);
    f32 temp_f0;
    u32 var_r11;
    u32 var_r31;
    s32 var_ctr;
    s32 var_ctr_2;
    s32 var_ctr_3;
    u32 var_r30;
    u32 temp_r12;
    u32 var_r12;
    u32 var_r6;
    u32 var_r7;
    s32 sp24;
    f32 sp20;
    f32 sp1C;
    f32 sp18;
    f32 sp14;
    f32 sp10;
    s32 spC;
    s8 sp8;

    temp_f0 = gabi::load<f32>(0x1002AE2Cu); var_r6 = (u32)(arg0 + 0x144); var_ctr = 0x18; var_r7 = (u32)(arg0 + 0x100);
    do {
        gabi::store<s32>(var_r7 + 4, 0);
        var_r7 += 4;
        sp8 = (s8)0; sp24 = 0; sp14 = temp_f0; sp18 = temp_f0; sp10 = temp_f0; spC = 1; sp20 = temp_f0; sp1C = temp_f0;
        gabi::store<s32>(var_r6 + 0x20, (s32)sp8);
        var_r6 += 0x20;
        gabi::store<s32>(var_r6 + 4, spC); gabi::store<f32>(var_r6 + 8, sp10); gabi::store<f32>(var_r6 + 0xC, sp14); gabi::store<f32>(var_r6 + 0x10, sp18); gabi::store<f32>(var_r6 + 0x14, sp1C); gabi::store<f32>(var_r6 + 0x18, sp20); gabi::store<s32>(var_r6 + 0x1C, sp24);
        var_ctr -= 1;
    } while (var_ctr != 0);
    var_r31 = (u32)(arg0 - 4); var_r30 = 0x40u;
    do {
        var_r31 += 4;
        gabi::call<void>(0x0228514C, gabi::load<s32>(var_r31));
        var_r30 -= 1;
    } while (var_r30 != 0);
    var_r12 = (u32)(arg0 - 4); var_ctr_2 = 0x3F; gabi::store<u32>(arg0 + 0x100, gabi::load<u32>(arg0));
    do {
        var_r12 += 4;
        gabi::store<s32>(gabi::load<u32>(var_r12) + 0x5C, gabi::load<s32>(var_r12 + 4));
        var_ctr_2 -= 1;
    } while (var_ctr_2 != 0);
    var_ctr_3 = 0x3F; var_r11 = (u32)(arg0 - 4);
    do {
        temp_r12 = gabi::load<u32>(var_r11 + 8);
        var_r11 += 4;
        gabi::store<s32>(temp_r12 + 0x58, gabi::load<s32>(var_r11));
        var_ctr_3 -= 1;
    } while (var_ctr_3 != 0);
    gabi::store<s32>(gabi::load<u32>(arg0) + 0x58, 0);
    gabi::store<s32>(gabi::load<u32>(arg0 + 0xFC) + 0x5C, 0);
    gabi::call<void>(0x0228584C, arg0);
}

VERIFY(0x0228588C, func_0228588C);
