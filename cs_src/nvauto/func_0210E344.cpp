#include "paintsplash.h"

static void func_0210E344(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x0210E344, void, arg0, arg1, arg2);
    f32 temp_f0;
    f32 temp_f10;
    f32 temp_f10_ps1;
    f32 temp_f11;
    f32 temp_f11_2;
    f32 temp_f11_ps1;
    f32 temp_f12;
    f32 temp_f12_ps1;
    f32 temp_f13;
    f32 temp_f13_2;
    f32 temp_f13_ps1;
    f32 temp_f5;
    f32 temp_f5_ps1;
    f32 temp_f6;
    f32 temp_f7;
    f32 temp_f7_ps1;
    f32 temp_f7_ps1_2;
    f32 temp_f8;
    f32 temp_f8_2;
    f32 temp_f8_ps1;
    f32 temp_f9;
    f32 var_f9;

    temp_f8 = gabi::load<f32>(arg2); temp_f12 = gabi::load<f32>(arg2 + 8); temp_f12_ps1 = gabi::load<f32>(arg2 + 0xC); temp_f11 = gabi::load<f32>(arg2); temp_f11_ps1 = gabi::load<f32>(arg2 + 4);
    var_f9 = gabi::fadds_ppc(gabi::fmadds(temp_f11, temp_f11, gabi::fmuls_ppc(temp_f12, temp_f12)), gabi::fmadds(temp_f11_ps1, temp_f11_ps1, gabi::fmuls_ppc(temp_f12_ps1, temp_f12_ps1))); temp_f13 = gabi::load<f32>(0x1001395Cu);
    if (var_f9 == gabi::fsubs_ppc(temp_f8, temp_f8)) {
        var_f9 = temp_f13;
    }
    temp_f0 = gabi::fdivs_ppc(temp_f13, var_f9);
    temp_f9 = -temp_f0;
    temp_f7 = gabi::fmuls_ppc(temp_f11, temp_f9); temp_f7_ps1 = gabi::fmuls_ppc(temp_f11_ps1, -temp_f0);
    temp_f6 = -temp_f7; temp_f8_2 = gabi::load<f32>(arg1); temp_f8_ps1 = gabi::load<f32>(arg1 + 4); temp_f5 = gabi::fmuls_ppc(temp_f12, temp_f9); temp_f5_ps1 = gabi::fmuls_ppc(temp_f12_ps1, temp_f0); temp_f13_2 = gabi::load<f32>(arg1 + 8); temp_f13_ps1 = gabi::load<f32>(arg1 + 0xC);
    temp_f11_2 = -temp_f5; temp_f7_ps1_2 = gabi::fmadds(temp_f7_ps1, temp_f13_ps1, gabi::fmadds(temp_f5_ps1, temp_f8_ps1, gabi::fmadds(temp_f6, temp_f13_2, gabi::fmuls_ppc(temp_f5, temp_f8_2)))); temp_f10 = gabi::fsubs_ppc(gabi::fmadds(temp_f5, temp_f13_ps1, gabi::fmadds(temp_f5_ps1, temp_f13_2, gabi::fmuls_ppc(-temp_f7_ps1, temp_f8_2))), gabi::fmuls_ppc(temp_f6, temp_f8_ps1));
    temp_f10_ps1 = gabi::fsubs_ppc(gabi::fmadds(temp_f5_ps1, temp_f13_ps1, gabi::fmadds(temp_f11_2, temp_f13_2, gabi::fmuls_ppc(temp_f6, temp_f8_2))), gabi::fmuls_ppc(temp_f7_ps1, temp_f8_ps1)); gabi::store<f32>(arg0, gabi::fmadds(temp_f7, temp_f13_ps1, gabi::fmadds(temp_f11_2, temp_f8_ps1, gabi::fmadds(temp_f7_ps1, temp_f13_2, gabi::fmuls_ppc(temp_f5_ps1, temp_f8_2))))); gabi::store<f32>(arg0 + 4, temp_f7_ps1_2); gabi::store<f32>(arg0 + 8, temp_f10);
    gabi::store<f32>(arg0 + 0xC, temp_f10_ps1);
}

VERIFY(0x0210E344, func_0210E344);
