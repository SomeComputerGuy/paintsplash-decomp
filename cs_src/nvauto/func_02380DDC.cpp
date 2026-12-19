#include "paintsplash.h"

static void func_02380DDC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02380DDC, void, arg0);
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_ps1;
    f32 temp_f0_ps1_2;
    f32 temp_f0_ps1_3;
    f32 temp_f10;
    f32 temp_f10_2;
    f32 temp_f10_ps1;
    f32 temp_f10_ps1_2;
    f32 temp_f11;
    f32 temp_f11_2;
    f32 temp_f11_ps1;
    f32 temp_f11_ps1_2;
    f32 temp_f12;
    f32 temp_f12_2;
    f32 temp_f12_ps1;
    f32 temp_f12_ps1_2;
    f32 temp_f13;
    f32 temp_f13_2;
    f32 temp_f13_ps1;
    f32 temp_f13_ps1_2;
    f32 temp_f13_ps1_3;
    f32 temp_f1;
    f32 temp_f1_ps1;
    f32 temp_f2;
    f32 temp_f2_ps1;
    f32 temp_f31;
    f32 temp_f31_ps1;
    f32 temp_f3;
    f32 temp_f3_ps1;
    f32 temp_f4;
    f32 temp_f4_ps1;
    f32 temp_f5;
    f32 temp_f5_ps1;
    f32 temp_f6;
    f32 temp_f6_ps1;
    f32 temp_f7;
    f32 temp_f7_ps1;
    f32 temp_f8;
    f32 temp_f8_ps1;
    f32 temp_f9;
    f32 temp_f9_ps1;
    u32 temp_r11;
    u32 temp_r12;

    temp_r11 = (u32)(arg0 + 0x20); temp_r12 = gabi::load<u32>(arg0 + 0xC); temp_f1 = gabi::load<f32>(arg0 + 0x20);
    temp_f1_ps1 = gabi::load<f32>(temp_r11 + 4); temp_f11 = gabi::load<f32>(temp_r12); temp_f11_ps1 = gabi::load<f32>(temp_r12 + 4); temp_f4 = gabi::load<f32>(temp_r11 + 8); temp_f4_ps1 = gabi::load<f32>(temp_r11 + 0xC); temp_f3 = gabi::load<f32>(temp_r11 + 0x20); temp_f3_ps1 = gabi::load<f32>(temp_r11 + 0x24); temp_f2 = gabi::load<f32>(temp_r11 + 0x10); temp_f2_ps1 = gabi::load<f32>(temp_r11 + 0x14); temp_f13 = gabi::load<f32>(temp_r12 + 8); temp_f13_ps1 = gabi::load<f32>(temp_r12 + 0xC); temp_f5 = gabi::load<f32>(temp_r11 + 0x18); temp_f5_ps1 = gabi::load<f32>(temp_r11 + 0x1C);
    temp_f7 = gabi::fmadds(temp_f3, temp_f13, gabi::fmadds(temp_f2, temp_f11_ps1, gabi::fmuls_ppc(temp_f1, temp_f11))); temp_f7_ps1 = gabi::fmadds(temp_f3_ps1, temp_f13, gabi::fmadds(temp_f2_ps1, temp_f11_ps1, gabi::fmuls_ppc(temp_f1_ps1, temp_f11))); temp_f6 = gabi::load<f32>(temp_r11 + 0x28); temp_f6_ps1 = gabi::load<f32>(temp_r11 + 0x2C); temp_f31 = gabi::load<f32>(0x1003C150u); temp_f31_ps1 = gabi::load<f32>(0x1003C154u); temp_f9 = gabi::load<f32>(temp_r12 + 0x10); temp_f9_ps1 = gabi::load<f32>(temp_r12 + 0x14);
    temp_f8 = gabi::fmadds(temp_f31, temp_f13_ps1, gabi::fmadds(temp_f6, temp_f13, gabi::fmadds(temp_f5, temp_f11_ps1, gabi::fmuls_ppc(temp_f4, temp_f11)))); temp_f8_ps1 = gabi::fmadds(temp_f31_ps1, temp_f13_ps1, gabi::fmadds(temp_f6_ps1, temp_f13, gabi::fmadds(temp_f5_ps1, temp_f11_ps1, gabi::fmuls_ppc(temp_f4_ps1, temp_f11)))); temp_f10 = gabi::load<f32>(temp_r12 + 0x18); temp_f10_ps1 = gabi::load<f32>(temp_r12 + 0x1C);
    temp_f13_ps1_2 = gabi::fmadds(temp_f31_ps1, temp_f10_ps1, gabi::fmadds(temp_f6_ps1, temp_f10, gabi::fmadds(temp_f5_ps1, temp_f9_ps1, gabi::fmuls_ppc(temp_f4_ps1, temp_f9)))); temp_f11_2 = gabi::load<f32>(temp_r12 + 0x20); temp_f11_ps1_2 = gabi::load<f32>(temp_r12 + 0x24); temp_f12 = gabi::fmuls_ppc(temp_f1, temp_f9); temp_f12_ps1 = gabi::fmuls_ppc(temp_f1_ps1, temp_f9);
    gabi::store<f32>(temp_r12 + 0x18, gabi::fmadds(temp_f31, temp_f10_ps1, gabi::fmadds(temp_f6, temp_f10, gabi::fmadds(temp_f5, temp_f9_ps1, gabi::fmuls_ppc(temp_f4, temp_f9))))); gabi::store<f32>(temp_r12 + 0x1C, temp_f13_ps1_2);
    temp_f12_2 = gabi::load<f32>(temp_r12 + 0x28); temp_f12_ps1_2 = gabi::load<f32>(temp_r12 + 0x2C); temp_f10_2 = gabi::fmadds(temp_f3, temp_f10, gabi::fmadds(temp_f2, temp_f9_ps1, temp_f12)); temp_f10_ps1_2 = gabi::fmadds(temp_f3_ps1, temp_f10, gabi::fmadds(temp_f2_ps1, temp_f9_ps1, temp_f12_ps1));
    temp_f13_2 = gabi::fmadds(temp_f3, temp_f12_2, gabi::fmadds(temp_f2, temp_f11_ps1_2, gabi::fmuls_ppc(temp_f1, temp_f11_2))); temp_f13_ps1_3 = gabi::fmadds(temp_f3_ps1, temp_f12_2, gabi::fmadds(temp_f2_ps1, temp_f11_ps1_2, gabi::fmuls_ppc(temp_f1_ps1, temp_f11_2))); gabi::store<f32>(temp_r12, temp_f7); gabi::store<f32>(temp_r12 + 4, temp_f7_ps1); gabi::store<f32>(temp_r12 + 8, temp_f8); gabi::store<f32>(temp_r12 + 0xC, temp_f8_ps1); temp_f0 = gabi::fmadds(temp_f5, temp_f11_ps1_2, gabi::fmuls_ppc(temp_f4, temp_f11_2)); temp_f0_ps1 = gabi::fmadds(temp_f5_ps1, temp_f11_ps1_2, gabi::fmuls_ppc(temp_f4_ps1, temp_f11_2)); gabi::store<f32>(temp_r12 + 0x10, temp_f10_2); gabi::store<f32>(temp_r12 + 0x14, temp_f10_ps1_2);
    temp_f0_2 = gabi::fmadds(temp_f6, temp_f12_2, temp_f0); temp_f0_ps1_2 = gabi::fmadds(temp_f6_ps1, temp_f12_2, temp_f0_ps1); gabi::store<f32>(temp_r12 + 0x20, temp_f13_2); gabi::store<f32>(temp_r12 + 0x24, temp_f13_ps1_3);
    temp_f0_ps1_3 = gabi::fmadds(temp_f31_ps1, temp_f12_ps1_2, temp_f0_ps1_2); gabi::store<f32>(temp_r12 + 0x28, gabi::fmadds(temp_f31, temp_f12_ps1_2, temp_f0_2));
    gabi::store<f32>(temp_r12 + 0x2C, temp_f0_ps1_3);
}

VERIFY(0x02380DDC, func_02380DDC);
