#include "paintsplash.h"

static void func_02305BF8(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x02305BF8, void, arg0, arg1, arg2);
    f32 temp_f0;
    f32 temp_f0_ps1;
    f32 temp_f10_ps1;
    f32 temp_f11;
    f32 temp_f13;
    f32 temp_f3_ps1;
    f32 temp_f5;
    f32 temp_f7;
    f32 temp_f8;
    f32 temp_f8_ps1;
    f32 temp_f9;
    f32 temp_f9_2;
    f32 temp_f9_3;
    u32 temp_r29;
    u32 temp_ret;
    u32 temp_r11;
    f32 sp14;

    if (arg0 != 0) {
        temp_r29 = gabi::call<u32>(0x0237C638, gabi::load<s32>(arg0 + 0x180));
        temp_ret = gabi::call<u32>(0x0237C648, gabi::load<s32>(arg0 + 0x180));
        temp_r11 = (u32)(arg0 + 0xA0); temp_f8 = gabi::load<f32>(arg2); temp_f8_ps1 = gabi::load<f32>(arg2 + 4); temp_f13 = gabi::load<f32>(0x10035B3Cu); temp_f9 = gabi::load<f32>(arg2 + 8);
        temp_f5 = gabi::fmuls_ppc((f32)(f64)temp_r29, temp_f13); temp_f3_ps1 = gabi::fdivs_ppc(1.0f, gabi::fadds_ppc(gabi::fmadds(gabi::load<f32>(temp_r11 + 0x38), temp_f9, gabi::fmuls_ppc(gabi::load<f32>(temp_r11 + 0x30), temp_f8)), gabi::fmadds(gabi::load<f32>(temp_r11 + 0x3C), 1.0f, gabi::fmuls_ppc(gabi::load<f32>(temp_r11 + 0x34), temp_f8_ps1))));
        temp_f0 = gabi::fmuls_ppc(gabi::fadds_ppc(gabi::fmadds(gabi::load<f32>(temp_r11 + 8), temp_f9, gabi::fmuls_ppc(gabi::load<f32>(arg0 + 0xA0), temp_f8)), gabi::fmadds(gabi::load<f32>(temp_r11 + 0xC), 1.0f, gabi::fmuls_ppc(gabi::load<f32>(temp_r11 + 4), temp_f8_ps1))), temp_f3_ps1); temp_f0_ps1 = gabi::fmuls_ppc(gabi::fadds_ppc(gabi::fmadds(gabi::load<f32>(temp_r11 + 0x18), temp_f9, gabi::fmuls_ppc(gabi::load<f32>(temp_r11 + 0x10), temp_f8)), gabi::fmadds(gabi::load<f32>(temp_r11 + 0x1C), 1.0f, gabi::fmuls_ppc(gabi::load<f32>(temp_r11 + 0x14), temp_f8_ps1))), temp_f3_ps1); temp_f7 = (f32)(f64)temp_ret;
        sp14 = temp_f0_ps1; temp_f10_ps1 = gabi::fmadds(gabi::load<f32>(temp_r11 + 0x2C), 1.0f, gabi::fmuls_ppc(gabi::load<f32>(temp_r11 + 0x24), temp_f8_ps1)); temp_f9_2 = gabi::fmuls_ppc(temp_f7, temp_f13);
        temp_f9_3 = gabi::fnmsubs(sp14, temp_f9_2, temp_f9_2); temp_f11 = gabi::fadds_ppc(gabi::fmadds(gabi::load<f32>(temp_r11 + 0x28), temp_f9, gabi::fmuls_ppc(gabi::load<f32>(temp_r11 + 0x20), temp_f8)), temp_f10_ps1);
        gabi::store<f32>(arg1, gabi::fmadds(temp_f0, temp_f5, temp_f5)); gabi::store<f32>(arg1 + 4, temp_f9_3); gabi::store<f32>(arg1 + 8, gabi::fmuls_ppc(temp_f11, temp_f3_ps1));
    }
}

VERIFY(0x02305BF8, func_02305BF8);
