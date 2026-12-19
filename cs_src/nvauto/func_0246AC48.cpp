#include "paintsplash.h"

static s32 func_0246AC48(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0246AC48, s32, arg0, arg1);
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_ps1;
    f32 temp_f10;
    f32 temp_f10_ps1;
    f32 temp_f11;
    f32 temp_f11_ps1;
    f32 temp_f12;
    f32 temp_f12_2;
    f32 temp_f12_3;
    f32 temp_f12_4;
    f32 temp_f12_ps1;
    f32 temp_f13;
    f32 temp_f13_2;
    f32 temp_f13_3;
    f32 temp_f13_ps1;
    f32 temp_f13_ps1_2;
    f32 temp_f1;
    f32 temp_f2;
    f32 temp_f2_ps1;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f3_ps1;
    f32 temp_f4;
    f32 temp_f4_2;
    f32 temp_f4_ps1;
    f32 temp_f4_ps1_2;
    f32 temp_f5;
    f32 temp_f5_2;
    f32 temp_f5_ps1;
    f32 temp_f6;
    f32 temp_f6_2;
    f32 temp_f7;
    f32 temp_f7_2;
    f32 temp_f7_3;
    f32 temp_f7_ps1;
    f32 temp_f8;
    f32 temp_f8_ps1;
    f32 temp_f9;

    temp_f1 = gabi::load<f32>(arg1); temp_f6 = gabi::load<f32>(arg1 + 0x10); temp_f5 = gabi::load<f32>(arg1 + 4); temp_f5_ps1 = gabi::load<f32>(arg1 + 8); temp_f7 = gabi::load<f32>(arg1 + 0x14); temp_f7_ps1 = gabi::load<f32>(arg1 + 0x18); temp_f4 = gabi::load<f32>(arg1 + 0x24); temp_f4_ps1 = gabi::load<f32>(arg1 + 0x28); temp_f3 = gabi::load<f32>(arg1 + 0x20);
    temp_f12 = gabi::fmsubs(temp_f7, temp_f4_ps1, gabi::fmuls_ppc(temp_f4, temp_f7_ps1)); temp_f12_ps1 = gabi::fmsubs(temp_f7_ps1, temp_f3, gabi::fmuls_ppc(temp_f4_ps1, temp_f6)); temp_f8 = gabi::fmsubs(temp_f5, temp_f7_ps1, gabi::fmuls_ppc(temp_f7, temp_f5_ps1)); temp_f8_ps1 = gabi::fmsubs(temp_f5_ps1, temp_f6, gabi::fmuls_ppc(temp_f7_ps1, temp_f1)); temp_f9 = gabi::fmsubs(temp_f1, temp_f7, gabi::fmuls_ppc(temp_f5, temp_f6)); temp_f7_2 = gabi::load<f32>(0x1004C954u); temp_f13 = gabi::fmsubs(temp_f4, temp_f5_ps1, gabi::fmuls_ppc(temp_f5, temp_f4_ps1)); temp_f13_ps1 = gabi::fmsubs(temp_f4_ps1, temp_f1, gabi::fmuls_ppc(temp_f5_ps1, temp_f3)); temp_f11 = gabi::fmsubs(temp_f6, temp_f4, gabi::fmuls_ppc(temp_f7, temp_f3)); temp_f11_ps1 = gabi::fmsubs(1.0f, temp_f4_ps1, gabi::fmuls_ppc(temp_f7_ps1, 1.0f));
    temp_f0 = gabi::fmadds(temp_f3, temp_f8, gabi::fmadds(temp_f6, temp_f13, gabi::fmuls_ppc(temp_f1, temp_f12))); temp_f0_ps1 = gabi::fmadds(1.0f, temp_f8_ps1, gabi::fmadds(1.0f, temp_f13_ps1, gabi::fmuls_ppc(1.0f, temp_f12_ps1))); temp_f10 = gabi::fmsubs(temp_f5, temp_f3, gabi::fmuls_ppc(temp_f1, temp_f4)); temp_f10_ps1 = gabi::fmsubs(temp_f5_ps1, 1.0f, gabi::fmuls_ppc(1.0f, temp_f4_ps1));
    if (temp_f0 == temp_f7_2 && temp_f0_ps1 == temp_f7_2) {
        return 0;
    }
    temp_f0_2 = gabi::fdivs_ppc(gabi::load<f32>(0x1004C958u), temp_f0);
    temp_f2 = gabi::fmuls_ppc(temp_f12, temp_f0_2); temp_f2_ps1 = gabi::fmuls_ppc(temp_f12_ps1, temp_f0_2); temp_f3_2 = gabi::fmuls_ppc(temp_f13, temp_f0_2); temp_f3_ps1 = gabi::fmuls_ppc(temp_f13_ps1, temp_f0_2); temp_f5_2 = gabi::load<f32>(arg1 + 0xC); temp_f6_2 = gabi::load<f32>(arg1 + 0x1C); temp_f7_3 = gabi::load<f32>(arg1 + 0x2C); temp_f4_2 = gabi::fmuls_ppc(temp_f8, temp_f0_2); temp_f4_ps1_2 = gabi::fmuls_ppc(temp_f8_ps1, temp_f0_2);
    temp_f13_2 = gabi::fnmadds(temp_f4_2, temp_f7_3, gabi::fmadds(temp_f3_2, temp_f6_2, gabi::fmuls_ppc(temp_f2, temp_f5_2))); temp_f13_ps1_2 = gabi::fnmadds(temp_f4_ps1_2, temp_f7_3, gabi::fmadds(temp_f3_ps1, temp_f6_2, gabi::fmuls_ppc(temp_f2_ps1, temp_f5_2))); gabi::store<f32>(arg0, temp_f2); gabi::store<f32>(arg0 + 4, temp_f3_2); gabi::store<f32>(arg0 + 8, temp_f4_2);
    gabi::store<f32>(arg0 + 0xC, temp_f13_2); temp_f12_2 = gabi::fmuls_ppc(temp_f11, temp_f0_2); gabi::store<f32>(arg0 + 0x18, temp_f4_ps1_2); gabi::store<f32>(arg0 + 0x1C, temp_f13_ps1_2);
    gabi::store<f32>(arg0 + 0x20, temp_f12_2); temp_f12_3 = gabi::fmuls_ppc(temp_f10, temp_f0_2); gabi::store<f32>(arg0 + 0x10, temp_f2_ps1); gabi::store<f32>(arg0 + 0x14, temp_f3_ps1);
    temp_f13_3 = gabi::fmadds(temp_f12_3, temp_f6_2, gabi::fmuls_ppc(temp_f12_2, temp_f5_2)); gabi::store<f32>(arg0 + 0x24, temp_f12_3); temp_f12_4 = gabi::fmuls_ppc(temp_f9, temp_f0_2);
    gabi::store<f32>(arg0 + 0x28, temp_f12_4); gabi::store<f32>(arg0 + 0x2C, gabi::fnmadds(temp_f12_4, temp_f7_3, temp_f13_3));
    return 1;
}

VERIFY(0x0246AC48, func_0246AC48);
