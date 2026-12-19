#include "paintsplash.h"

static void func_0246AA9C(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x0246AA9C, void, arg0, arg1, arg2);
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_ps1;
    f32 temp_f0_ps1_2;
    f32 temp_f0_ps1_3;
    f32 temp_f10;
    f32 temp_f10_2;
    f32 temp_f10_3;
    f32 temp_f10_ps1;
    f32 temp_f10_ps1_2;
    f32 temp_f10_ps1_3;
    f32 temp_f11;
    f32 temp_f11_2;
    f32 temp_f11_3;
    f32 temp_f11_ps1;
    f32 temp_f11_ps1_2;
    f32 temp_f11_ps1_3;
    f32 temp_f12_ps1;
    f32 temp_f12_ps1_2;
    f32 temp_f12_ps1_3;
    f32 temp_f13;
    f32 temp_f13_ps1;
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

    temp_f4 = gabi::load<f32>(arg2); temp_f4_ps1 = gabi::load<f32>(arg2 + 4); temp_f10 = gabi::load<f32>(arg1); temp_f10_ps1 = gabi::load<f32>(arg1 + 4); temp_f11 = gabi::load<f32>(arg1 + 8); temp_f11_ps1 = gabi::load<f32>(arg1 + 0xC); temp_f5 = gabi::load<f32>(arg2 + 0x10); temp_f5_ps1 = gabi::load<f32>(arg2 + 0x14); temp_f6 = gabi::load<f32>(arg2 + 0x20); temp_f6_ps1 = gabi::load<f32>(arg2 + 0x24); temp_f7 = gabi::load<f32>(arg2 + 8); temp_f7_ps1 = gabi::load<f32>(arg2 + 0xC);
    temp_f12_ps1 = gabi::fmadds(temp_f6_ps1, temp_f11, gabi::fmadds(temp_f5_ps1, temp_f10_ps1, gabi::fmuls_ppc(temp_f4_ps1, temp_f10))); temp_f8 = gabi::load<f32>(arg2 + 0x18); temp_f8_ps1 = gabi::load<f32>(arg2 + 0x1C); temp_f9 = gabi::load<f32>(arg2 + 0x28); temp_f9_ps1 = gabi::load<f32>(arg2 + 0x2C); temp_f3 = gabi::load<f32>(0x1004C8F0u); temp_f3_ps1 = gabi::load<f32>(0x1004C8F4u);
    temp_f13 = gabi::fmadds(temp_f9, temp_f11, gabi::fmadds(temp_f8, temp_f10_ps1, gabi::fmuls_ppc(temp_f7, temp_f10))); temp_f13_ps1 = gabi::fmadds(temp_f9_ps1, temp_f11, gabi::fmadds(temp_f8_ps1, temp_f10_ps1, gabi::fmuls_ppc(temp_f7_ps1, temp_f10))); gabi::store<f32>(arg0, gabi::fmadds(temp_f6, temp_f11, gabi::fmadds(temp_f5, temp_f10_ps1, gabi::fmuls_ppc(temp_f4, temp_f10)))); gabi::store<f32>(arg0 + 4, temp_f12_ps1);
    temp_f0_ps1 = gabi::fmadds(temp_f3_ps1, temp_f11_ps1, temp_f13_ps1); gabi::store<f32>(arg0 + 8, gabi::fmadds(temp_f3, temp_f11_ps1, temp_f13));
    gabi::store<f32>(arg0 + 0xC, temp_f0_ps1);
    temp_f10_2 = gabi::load<f32>(arg1 + 0x10); temp_f10_ps1_2 = gabi::load<f32>(arg1 + 0x14); temp_f11_2 = gabi::load<f32>(arg1 + 0x18); temp_f11_ps1_2 = gabi::load<f32>(arg1 + 0x1C);
    temp_f12_ps1_2 = gabi::fmadds(temp_f6_ps1, temp_f11_2, gabi::fmadds(temp_f5_ps1, temp_f10_ps1_2, gabi::fmuls_ppc(temp_f4_ps1, temp_f10_2))); temp_f0 = gabi::fmadds(temp_f3, temp_f11_ps1_2, gabi::fmadds(temp_f9, temp_f11_2, gabi::fmadds(temp_f8, temp_f10_ps1_2, gabi::fmuls_ppc(temp_f7, temp_f10_2)))); temp_f0_ps1_2 = gabi::fmadds(temp_f3_ps1, temp_f11_ps1_2, gabi::fmadds(temp_f9_ps1, temp_f11_2, gabi::fmadds(temp_f8_ps1, temp_f10_ps1_2, gabi::fmuls_ppc(temp_f7_ps1, temp_f10_2)))); gabi::store<f32>(arg0 + 0x10, gabi::fmadds(temp_f6, temp_f11_2, gabi::fmadds(temp_f5, temp_f10_ps1_2, gabi::fmuls_ppc(temp_f4, temp_f10_2))));
    gabi::store<f32>(arg0 + 0x14, temp_f12_ps1_2); gabi::store<f32>(arg0 + 0x18, temp_f0); gabi::store<f32>(arg0 + 0x1C, temp_f0_ps1_2);
    temp_f10_3 = gabi::load<f32>(arg1 + 0x20); temp_f10_ps1_3 = gabi::load<f32>(arg1 + 0x24); temp_f11_3 = gabi::load<f32>(arg1 + 0x28); temp_f11_ps1_3 = gabi::load<f32>(arg1 + 0x2C);
    temp_f12_ps1_3 = gabi::fmadds(temp_f6_ps1, temp_f11_3, gabi::fmadds(temp_f5_ps1, temp_f10_ps1_3, gabi::fmuls_ppc(temp_f4_ps1, temp_f10_3))); temp_f0_2 = gabi::fmadds(temp_f3, temp_f11_ps1_3, gabi::fmadds(temp_f9, temp_f11_3, gabi::fmadds(temp_f8, temp_f10_ps1_3, gabi::fmuls_ppc(temp_f7, temp_f10_3)))); temp_f0_ps1_3 = gabi::fmadds(temp_f3_ps1, temp_f11_ps1_3, gabi::fmadds(temp_f9_ps1, temp_f11_3, gabi::fmadds(temp_f8_ps1, temp_f10_ps1_3, gabi::fmuls_ppc(temp_f7_ps1, temp_f10_3)))); gabi::store<f32>(arg0 + 0x20, gabi::fmadds(temp_f6, temp_f11_3, gabi::fmadds(temp_f5, temp_f10_ps1_3, gabi::fmuls_ppc(temp_f4, temp_f10_3))));
    gabi::store<f32>(arg0 + 0x24, temp_f12_ps1_3); gabi::store<f32>(arg0 + 0x28, temp_f0_2); gabi::store<f32>(arg0 + 0x2C, temp_f0_ps1_3);
}

VERIFY(0x0246AA9C, func_0246AA9C);
