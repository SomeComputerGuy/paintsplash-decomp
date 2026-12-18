#include "paintsplash.h"

static void func_023EB0A0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x023EB0A0, void, arg0);
    f32 temp_f31;
    s32 var_ctr;
    s32 var_r11;
    u32 temp_r3;

    temp_f31 = gabi::load<f32>(0x100432D4u);
    gabi::store<f32>(arg0, temp_f31);
    temp_r3 = (u32)gabi::call<s32>(0x02412948);
    gabi::store<s32>(arg0 + 0x10, gabi::load<s32>(temp_r3)); var_ctr = 3;
    gabi::store<s32>(arg0 + 0x14, gabi::load<s32>(temp_r3 + 4));
    gabi::store<f32>(arg0 + 0x28, temp_f31);
    gabi::store<s32>(arg0 + 0x18, gabi::load<s32>(temp_r3 + 8));
    gabi::store<f32>(arg0 + 0x40, temp_f31); gabi::store<f32>(arg0 + 0x44, temp_f31); gabi::store<f32>(arg0 + 0x2C, temp_f31); gabi::store<f32>(arg0 + 0x24, temp_f31); gabi::store<f32>(arg0 + 0x1C, temp_f31); gabi::store<f32>(arg0 + 0x3C, temp_f31); gabi::store<f32>(arg0 + 0x34, temp_f31); gabi::store<f32>(arg0 + 0x30, temp_f31); var_r11 = 0; gabi::store<f32>(arg0 + 0x48, temp_f31); gabi::store<f32>(arg0 + 0x20, temp_f31); gabi::store<f32>(arg0 + 0x38, temp_f31);
    do {
        gabi::store<f32>(arg0 + 4 + var_r11, temp_f31);
        var_r11 += 4;
        var_ctr -= 1;
    } while (var_ctr != 0);
    gabi::call<void>(0x023EB098, arg0, gabi::load<f32>(0x100432C0u));
}

VERIFY(0x023EB0A0, func_023EB0A0);
