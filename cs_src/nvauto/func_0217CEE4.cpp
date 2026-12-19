#include "paintsplash.h"
#include "g_globals.h"

static void func_0217CEE4(s32 arg0, s32 arg1, f32 farg0, f32 farg1)
{
    PAINTSPLASH_FUNC(0x0217CEE4, void, arg0, arg1, farg0, farg1);
    f32 temp_f0;
    u32 temp_r11;
    u32 temp_r12;
    u32 temp_r12_2;
    f32 sp18;
    f32 sp14;
    f32 sp10;
    f32 spC;
    f32 sp8;

    temp_f0 = g_1001D604.get();
    if (farg1 == temp_f0) {
        spC = temp_f0; sp10 = farg0; sp8 = temp_f0; sp18 = farg0; temp_r12 = (u32)(arg0 + arg1 * 0x318); sp14 = farg0;
        gabi::store<f32>(temp_r12 + 0x548, sp8); gabi::store<f32>(temp_r12 + 0x54C, spC); gabi::store<f32>(temp_r12 + 0x550, sp10); gabi::store<f32>(temp_r12 + 0x554, sp14); gabi::store<f32>(temp_r12 + 0x558, sp18); gabi::store<s32>(temp_r12 + 0x55C, 4);
        return;
    }
    temp_r12_2 = (u32)(arg0 + arg1 * 0x318);
    temp_r11 = temp_r12_2 + 0x548;
    if (gabi::load<f32>(temp_r12_2 + 0x554) != farg0) {
        gabi::store<f32>(temp_r11 + 0xC, farg0);
        gabi::store<f32>(temp_r11 + 8, gabi::load<f32>(temp_r11 + 0x10));
        gabi::store<f32>(temp_r11 + 4, farg1); gabi::store<s32>(temp_r11 + 0x14, 4);
        gabi::store<f32>(temp_r12_2 + 0x548, temp_f0);
    }
}

VERIFY(0x0217CEE4, func_0217CEE4);
