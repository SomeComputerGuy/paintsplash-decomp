#include "paintsplash.h"
#include "g_globals.h"

static void func_0237654C(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x0237654C, void, arg0, arg1, arg2, arg3);
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_ps1;
    f32 temp_f10;
    f32 temp_f11;
    f32 temp_f11_2;
    f32 temp_f11_3;
    f32 temp_f12;
    f32 temp_f12_2;
    f32 temp_f13;
    f32 temp_f13_2;
    f32 temp_f13_3;
    f32 temp_f1;
    f32 temp_f29;
    f32 temp_f2;
    f32 temp_f30;
    f32 temp_f31;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f3_ps1;
    f32 temp_f4;
    f32 temp_f4_2;
    f32 temp_f5;
    f32 temp_f5_2;
    f32 temp_f5_ps1;
    f32 temp_f6;
    f32 temp_f6_ps1;
    f32 temp_f7;
    f32 temp_f7_ps1;
    f32 temp_f8;
    f32 temp_f8_2;
    f32 temp_f8_3;
    f32 temp_f9;
    f32 sp48;
    f32 sp3C;
    f32 sp38;
    f32 sp30;
    f32 sp2C;
    f32 sp24;
    f32 sp20;
    f32 sp18;
    f32 sp14;
    f32 spC;
    f32 sp8;

    temp_f5 = gabi::load<f32>(arg1); temp_f5_ps1 = gabi::load<f32>(arg1 + 4); temp_f7 = gabi::load<f32>(arg1 + 0xC); temp_f7_ps1 = gabi::load<f32>(arg1 + 0x10);
    sp8 = gabi::fsubs_ppc(temp_f7, temp_f5); spC = gabi::fsubs_ppc(temp_f7_ps1, temp_f5_ps1); temp_f6 = gabi::load<f32>(arg1 + 0x18); temp_f6_ps1 = gabi::load<f32>(arg1 + 0x1C); temp_f1 = gabi::load<f32>(arg1 + 8); temp_f4 = gabi::load<f32>(arg1 + 0x14);
    sp14 = gabi::fsubs_ppc(temp_f6, temp_f5); sp18 = gabi::fsubs_ppc(temp_f6_ps1, temp_f5_ps1); temp_f13 = gabi::fsubs_ppc(temp_f4, temp_f1); temp_f8 = gabi::load<f32>(arg1 + 0x20);
    temp_f12 = gabi::fsubs_ppc(temp_f8, temp_f1); temp_f31 = gabi::fmsubs(sp8, sp18, gabi::fmuls_ppc(spC, sp14));
    temp_f2 = gabi::fmsubs(spC, temp_f12, gabi::fmuls_ppc(temp_f13, sp18)); temp_f30 = gabi::fmsubs(temp_f13, sp14, gabi::fmuls_ppc(sp8, temp_f12)); temp_f3 = gabi::load<f32>(arg3); temp_f3_ps1 = gabi::load<f32>(arg3 + 4); temp_f12_2 = gabi::load<f32>(arg3 + 8);
    temp_f0 = gabi::fsubs_ppc(temp_f6, temp_f3); temp_f0_ps1 = gabi::fsubs_ppc(temp_f6_ps1, temp_f3_ps1); sp20 = gabi::fsubs_ppc(temp_f7, temp_f3); sp24 = gabi::fsubs_ppc(temp_f7_ps1, temp_f3_ps1); temp_f13_2 = gabi::fsubs_ppc(temp_f8, temp_f12_2); temp_f11 = gabi::fsubs_ppc(temp_f4, temp_f12_2);
    sp2C = temp_f0; sp30 = temp_f0_ps1;
    temp_f8_2 = gabi::fmsubs(sp24, temp_f13_2, gabi::fmuls_ppc(temp_f11, sp30)); temp_f29 = gabi::fmsubs(sp20, sp30, gabi::fmuls_ppc(sp24, sp2C)); sp38 = temp_f0; sp3C = temp_f0_ps1; temp_f10 = gabi::fsubs_ppc(temp_f5, temp_f3); temp_f4_2 = gabi::load<f32>(arg2 + 4); temp_f9 = gabi::fmsubs(temp_f11, sp2C, gabi::fmuls_ppc(sp20, temp_f13_2)); sp48 = gabi::fsubs_ppc(temp_f5_ps1, temp_f3_ps1); temp_f5_2 = gabi::load<f32>(arg2); temp_f11_2 = gabi::fsubs_ppc(temp_f1, temp_f12_2); temp_f3_2 = gabi::load<f32>(arg2 + 8);
    temp_f8_3 = gabi::fmadds(temp_f3_2, temp_f31, gabi::fmadds(temp_f5_2, temp_f2, gabi::fmuls_ppc(temp_f4_2, temp_f30)));
    temp_f11_3 = gabi::fdivs_ppc(gabi::fmadds(temp_f3_2, temp_f29, gabi::fmadds(temp_f5_2, temp_f8_2, gabi::fmuls_ppc(temp_f4_2, temp_f9))), temp_f8_3);
    temp_f0_2 = gabi::fsubs_ppc(g_1003B5B8.get(), temp_f11_3); temp_f13_3 = gabi::fdivs_ppc(gabi::fmadds(temp_f3_2, gabi::fmsubs(sp38, sp48, gabi::fmuls_ppc(sp3C, temp_f10)), gabi::fmadds(temp_f5_2, gabi::fmsubs(sp3C, temp_f11_2, gabi::fmuls_ppc(temp_f13_2, sp48)), gabi::fmuls_ppc(temp_f4_2, gabi::fmsubs(temp_f13_2, temp_f10, gabi::fmuls_ppc(sp38, temp_f11_2))))), temp_f8_3);
    gabi::store<f32>(arg0, temp_f11_3); gabi::store<f32>(arg0 + 4, temp_f13_3); gabi::store<f32>(arg0 + 8, gabi::fsubs_ppc(temp_f0_2, temp_f13_3));
}

VERIFY(0x0237654C, func_0237654C);
