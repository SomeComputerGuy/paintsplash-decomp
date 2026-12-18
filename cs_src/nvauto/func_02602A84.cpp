#include "paintsplash.h"

static void func_02602A84(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02602A84, void, arg0, arg1);
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f13;
    s32 temp_r11;
    s32 sp1C;
    f32 sp18;
    f32 sp14;
    f32 sp10;
    f32 spC;
    f32 sp8;

    gabi::store<s32>(arg0 + 0xC, 0); gabi::store<s32>(arg0 + 0x10, 0);
    temp_f13 = gabi::load<f32>(0x1008D0F8u); temp_f0 = (f32)(f64)gabi::load<s32>(0x100B604Cu); sp1C = 4;
    sp18 = temp_f0; sp10 = temp_f0; sp14 = temp_f0; sp8 = temp_f13; spC = temp_f13;
    gabi::store<f32>(arg0 + 0x2C, sp8); gabi::store<f32>(arg0 + 0x30, spC); gabi::store<f32>(arg0 + 0x34, sp10); gabi::store<f32>(arg0 + 0x38, sp14); gabi::store<f32>(arg0 + 0x3C, sp18); gabi::store<s32>(arg0 + 0x40, sp1C);
    temp_r11 = gabi::load<s32>(0x100B6050u);
    gabi::store<f32>(arg0 + 0x44, sp8); temp_f0_2 = (f32)(f64)temp_r11; gabi::store<s32>(arg0 + 0x74, arg1);
    sp14 = temp_f0_2; sp18 = temp_f0_2; sp10 = temp_f0_2; gabi::store<f32>(arg0 + 0x48, spC);
    gabi::store<f32>(arg0 + 0x4C, sp10); gabi::store<f32>(arg0 + 0x50, sp14); gabi::store<f32>(arg0 + 0x54, sp18); gabi::store<s32>(arg0 + 0x58, sp1C);
    gabi::call<void>(0x02602488, arg0);
}

VERIFY(0x02602A84, func_02602A84);
