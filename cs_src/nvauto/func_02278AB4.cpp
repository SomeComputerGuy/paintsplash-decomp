#include "paintsplash.h"

static void func_02278AB4(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02278AB4, void, arg0, arg1);
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f10;
    f32 temp_f10_2;
    f32 temp_f11;
    f32 temp_f11_2;
    f32 temp_f12;
    f32 temp_f1;
    f32 temp_f26;
    f32 temp_f27;
    f32 temp_f28;
    f32 temp_f29;
    f32 temp_f2;
    f32 temp_f30;
    f32 temp_f31;
    f32 temp_f3;
    f32 temp_f4;
    f32 temp_f5;
    f32 temp_f6;
    f32 temp_f7;
    f32 temp_f7_2;
    f32 temp_f7_3;
    f32 temp_f7_4;
    f32 temp_f7_5;
    f32 temp_f8;
    f32 temp_f8_2;
    f32 temp_f8_3;
    f32 temp_f8_4;
    f32 temp_f9;
    f32 temp_f9_2;
    f32 var_f10;
    f32 var_f11;
    f32 var_f12;
    f32 var_f13;
    u32 temp_r3;

    temp_r3 = (u32)gabi::call<s32>(0x024129C0);
    temp_f9 = gabi::load<f32>(temp_r3 + 8); temp_f8 = gabi::load<f32>(arg1 + 4); temp_f10 = gabi::load<f32>(arg1 + 8); temp_f0 = gabi::load<f32>(temp_r3); temp_f11 = gabi::load<f32>(temp_r3 + 4); temp_f7 = gabi::load<f32>(arg1);
    temp_f27 = gabi::fmsubs(temp_f11, temp_f10, gabi::fmuls_ppc(temp_f9, temp_f8)); temp_f31 = gabi::load<f32>(0x1002ABE0u);
    temp_f11_2 = gabi::fadds_ppc(gabi::fmadds(temp_f9, temp_f10, gabi::fmadds(temp_f0, temp_f7, gabi::fmuls_ppc(temp_f11, temp_f8))), temp_f31); temp_f28 = gabi::fmsubs(temp_f0, temp_f8, gabi::fmuls_ppc(temp_f11, temp_f7)); temp_f30 = gabi::load<f32>(0x1002ABDCu); temp_f26 = gabi::fmsubs(temp_f9, temp_f7, gabi::fmuls_ppc(temp_f0, temp_f10)); temp_f29 = gabi::load<f32>(0x1002AC14u);
    if (!(temp_f11_2 > gabi::load<f32>(0x1016964Cu))) {
        var_f13 = temp_f30; var_f10 = temp_f30; var_f12 = temp_f30; var_f11 = temp_f31;
    } else {
        temp_f1 = gabi::call<f32>(0x0274C924, gabi::fmuls_ppc(2.0f, temp_f11_2));
        temp_f7_2 = gabi::fdivs_ppc(temp_f31, temp_f1);
        var_f13 = gabi::fmuls_ppc(temp_f28, temp_f7_2); var_f12 = gabi::fmuls_ppc(temp_f1, gabi::load<f32>(0x1002ABF8u)); var_f10 = gabi::fmuls_ppc(temp_f26, temp_f7_2); var_f11 = gabi::fmuls_ppc(temp_f27, temp_f7_2);
    }
    temp_f8_2 = gabi::fdivs_ppc(temp_f29, gabi::fmadds(var_f12, var_f12, gabi::fmadds(var_f13, var_f13, gabi::fmadds(var_f11, var_f11, gabi::fmuls_ppc(var_f10, var_f10)))));
    temp_f7_3 = gabi::fmuls_ppc(var_f10, temp_f8_2); temp_f2 = gabi::fmuls_ppc(var_f13, temp_f8_2);
    temp_f5 = gabi::fmuls_ppc(var_f11, temp_f7_3); temp_f0_2 = gabi::fmuls_ppc(var_f11, temp_f8_2); temp_f6 = gabi::fmuls_ppc(var_f10, temp_f7_3);
    temp_f4 = gabi::fmuls_ppc(var_f11, temp_f0_2); temp_f7_4 = gabi::fmuls_ppc(var_f12, temp_f7_3); temp_f10_2 = gabi::fmuls_ppc(var_f10, temp_f2); temp_f8_3 = gabi::fmuls_ppc(var_f11, temp_f2); temp_f3 = gabi::fmuls_ppc(var_f12, temp_f0_2);
    temp_f0_3 = gabi::fsubs_ppc(temp_f8_3, temp_f7_4); temp_f9_2 = gabi::fmuls_ppc(var_f13, temp_f2); temp_f12 = gabi::fmuls_ppc(var_f12, temp_f2); temp_f8_4 = gabi::fadds_ppc(temp_f8_3, temp_f7_4);
    temp_f7_5 = gabi::fsubs_ppc(temp_f5, temp_f12); gabi::store<f32>(arg0 + 0xC, temp_f30); gabi::store<f32>(arg0 + 0x1C, temp_f30); gabi::store<f32>(arg0 + 0x2C, temp_f30); gabi::store<f32>(arg0 + 8, temp_f8_4); gabi::store<f32>(arg0 + 0x20, temp_f0_3);
    gabi::store<f32>(arg0 + 4, temp_f7_5); gabi::store<f32>(arg0, gabi::fsubs_ppc(temp_f31, gabi::fadds_ppc(temp_f6, temp_f9_2))); gabi::store<f32>(arg0 + 0x10, gabi::fadds_ppc(temp_f5, temp_f12)); gabi::store<f32>(arg0 + 0x18, gabi::fsubs_ppc(temp_f10_2, temp_f3)); gabi::store<f32>(arg0 + 0x24, gabi::fadds_ppc(temp_f10_2, temp_f3)); gabi::store<f32>(arg0 + 0x14, gabi::fsubs_ppc(temp_f31, gabi::fadds_ppc(temp_f4, temp_f9_2))); gabi::store<f32>(arg0 + 0x28, gabi::fsubs_ppc(temp_f31, gabi::fadds_ppc(temp_f4, temp_f6)));
}

VERIFY(0x02278AB4, func_02278AB4);
