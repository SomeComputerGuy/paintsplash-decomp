#include "paintsplash.h"

static void func_021DCE2C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x021DCE2C, void, arg0);
    f32 temp_f12;
    f32 temp_f12_ps1;
    f32 temp_f13;
    f32 temp_f9;
    f32 temp_f9_ps1;
    s32 var_ctr;
    s32 var_r9;
    u32 temp_r11;
    u32 temp_r12;

    var_r9 = 0; var_ctr = 3; temp_r12 = (u32)(arg0 + 0x78);
    do {
        gabi::store<f32>(temp_r12 + var_r9, gabi::fmuls_ppc(gabi::fadds_ppc(gabi::load<f32>(arg0 + 0x60 + var_r9), gabi::load<f32>(arg0 + 0x6C + var_r9)), gabi::load<f32>(0x10021BECu)));
        var_r9 += 4;
        var_ctr -= 1;
    } while (var_ctr != 0);
    if ((s32)gabi::load<u8>(arg0 + 0x124) != 0 || (s32)gabi::load<u8>(arg0 + 0x125) != 0) {
        temp_f13 = gabi::load<f32>(temp_r12 + 8); temp_r11 = (u32)(arg0 + 0xF4); temp_f12 = gabi::load<f32>(arg0 + 0x78); temp_f12_ps1 = gabi::load<f32>(temp_r12 + 4);
        temp_f9 = gabi::fadds_ppc(gabi::fmadds(gabi::load<f32>(temp_r11 + 8), temp_f13, gabi::fmuls_ppc(gabi::load<f32>(arg0 + 0xF4), temp_f12)), gabi::fmadds(gabi::load<f32>(temp_r11 + 0xC), 1.0f, gabi::fmuls_ppc(gabi::load<f32>(temp_r11 + 4), temp_f12_ps1))); temp_f9_ps1 = gabi::fadds_ppc(gabi::fmadds(gabi::load<f32>(temp_r11 + 0x18), temp_f13, gabi::fmuls_ppc(gabi::load<f32>(temp_r11 + 0x10), temp_f12)), gabi::fmadds(gabi::load<f32>(temp_r11 + 0x1C), 1.0f, gabi::fmuls_ppc(gabi::load<f32>(temp_r11 + 0x14), temp_f12_ps1)));
        gabi::store<f32>(arg0 + 0x9C, gabi::fadds_ppc(gabi::fmadds(gabi::load<f32>(temp_r11 + 0x28), temp_f13, gabi::fmuls_ppc(gabi::load<f32>(temp_r11 + 0x20), temp_f12)), gabi::fmadds(gabi::load<f32>(temp_r11 + 0x2C), 1.0f, gabi::fmuls_ppc(gabi::load<f32>(temp_r11 + 0x24), temp_f12_ps1))));
        gabi::store<f32>(arg0 + 0x94, temp_f9); gabi::store<f32>(arg0 + 0x98, temp_f9_ps1);
        return;
    }
    gabi::store<f32>(arg0 + 0x94, gabi::load<f32>(arg0 + 0x78));
    gabi::store<f32>(arg0 + 0x98, gabi::load<f32>(temp_r12 + 4));
    gabi::store<f32>(arg0 + 0x9C, gabi::load<f32>(temp_r12 + 8));
}

VERIFY(0x021DCE2C, func_021DCE2C);
