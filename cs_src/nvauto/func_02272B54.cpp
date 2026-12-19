#include "paintsplash.h"

static void func_02272B54(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02272B54, void, arg0);
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f0_4;
    f32 temp_f0_ps1;
    f32 temp_f0_ps1_2;
    f32 temp_f10;
    f32 temp_f10_ps1;
    f32 temp_f11;
    f32 temp_f11_ps1;
    f32 temp_f12;
    f32 temp_f12_ps1;
    f32 temp_f13;
    f32 temp_f13_2;
    f32 temp_f13_3;
    f32 temp_f13_4;
    f32 temp_f13_ps1;
    f32 temp_f1;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f3_ps1;
    f32 temp_f3_ps1_2;
    f32 temp_f4;
    f32 temp_f4_2;
    f32 temp_f4_ps1;
    f32 temp_f5;
    f32 temp_f5_2;
    f32 temp_f5_ps1;
    f32 temp_f6;
    f32 temp_f6_2;
    f32 temp_f7;
    f32 temp_f7_2;
    f32 temp_f7_ps1;
    f32 temp_f8;
    f32 temp_f8_2;
    f32 temp_f8_ps1;
    f32 temp_f8_ps1_2;
    f32 temp_f9;
    f32 temp_f9_ps1;
    u32 temp_r3;
    u32 temp_r9;

    temp_r3 = (u32)(arg0 + 0x4C);
    if ((s32)gabi::load<u8>(arg0 + 0x1A) != 0 && (((temp_r9 = (u32)(arg0 + 0x1C)), gabi::store<u8>(arg0 + 0x1A, 0u), (temp_f5 = gabi::load<f32>(temp_r9 + 4)), (temp_f5_ps1 = gabi::load<f32>(temp_r9 + 8)), (temp_f6 = gabi::load<f32>(temp_r9 + 0x10)), (temp_f1 = gabi::load<f32>(arg0 + 0x1C)), (temp_f7 = gabi::load<f32>(temp_r9 + 0x14)), (temp_f7_ps1 = gabi::load<f32>(temp_r9 + 0x18)), (temp_f3 = gabi::load<f32>(temp_r9 + 0x24)), (temp_f3_ps1 = gabi::load<f32>(temp_r9 + 0x28)), (temp_f2 = gabi::load<f32>(temp_r9 + 0x20)), (temp_f0 = gabi::fmsubs(temp_f7, temp_f3_ps1, gabi::fmuls_ppc(temp_f3, temp_f7_ps1))), (temp_f0_ps1 = gabi::fmsubs(temp_f7_ps1, temp_f2, gabi::fmuls_ppc(temp_f3_ps1, temp_f6))), (temp_f13 = gabi::fmsubs(temp_f3, temp_f5_ps1, gabi::fmuls_ppc(temp_f5, temp_f3_ps1))), (temp_f13_ps1 = gabi::fmsubs(temp_f3_ps1, temp_f1, gabi::fmuls_ppc(temp_f5_ps1, temp_f2))), (temp_f12 = gabi::fmsubs(temp_f5, temp_f7_ps1, gabi::fmuls_ppc(temp_f7, temp_f5_ps1))), (temp_f12_ps1 = gabi::fmsubs(temp_f5_ps1, temp_f6, gabi::fmuls_ppc(temp_f7_ps1, temp_f1))), (temp_f4 = gabi::load<f32>(0x1002ABC0u)), (temp_f8 = gabi::fmadds(temp_f2, temp_f12, gabi::fmadds(temp_f6, temp_f13, gabi::fmuls_ppc(temp_f1, temp_f0)))), (temp_f8_ps1 = gabi::fmadds(1.0f, temp_f12_ps1, gabi::fmadds(1.0f, temp_f13_ps1, gabi::fmuls_ppc(1.0f, temp_f0_ps1)))), (temp_f9 = gabi::fmsubs(temp_f1, temp_f7, gabi::fmuls_ppc(temp_f5, temp_f6))), (temp_f9_ps1 = gabi::fmsubs(1.0f, temp_f7_ps1, gabi::fmuls_ppc(temp_f5_ps1, 1.0f))), (temp_f10 = gabi::fmsubs(temp_f5, temp_f2, gabi::fmuls_ppc(temp_f1, temp_f3))), (temp_f10_ps1 = gabi::fmsubs(temp_f5_ps1, 1.0f, gabi::fmuls_ppc(1.0f, temp_f3_ps1))), (temp_f11 = gabi::fmsubs(temp_f6, temp_f3, gabi::fmuls_ppc(temp_f7, temp_f2))), (temp_f11_ps1 = gabi::fmsubs(1.0f, temp_f3_ps1, gabi::fmuls_ppc(temp_f7_ps1, 1.0f))), temp_f8 == temp_f4 == 0) || temp_f8_ps1 != temp_f4)) {
        temp_f2_2 = gabi::fdivs_ppc(gabi::load<f32>(0x1002ABC4u), temp_f8);
        temp_f4_2 = gabi::fmuls_ppc(temp_f13, temp_f2_2); temp_f4_ps1 = gabi::fmuls_ppc(temp_f13_ps1, temp_f2_2); temp_f3_2 = gabi::fmuls_ppc(temp_f0, temp_f2_2); temp_f3_ps1_2 = gabi::fmuls_ppc(temp_f0_ps1, temp_f2_2); temp_f5_2 = gabi::load<f32>(temp_r9 + 0xC); temp_f6_2 = gabi::load<f32>(temp_r9 + 0x1C); temp_f7_2 = gabi::load<f32>(temp_r9 + 0x2C); temp_f8_2 = gabi::fmuls_ppc(temp_f12, temp_f2_2); temp_f8_ps1_2 = gabi::fmuls_ppc(temp_f12_ps1, temp_f2_2);
        temp_f0_2 = gabi::fnmadds(temp_f8_2, temp_f7_2, gabi::fmadds(temp_f4_2, temp_f6_2, gabi::fmuls_ppc(temp_f3_2, temp_f5_2))); temp_f0_ps1_2 = gabi::fnmadds(temp_f8_ps1_2, temp_f7_2, gabi::fmadds(temp_f4_ps1, temp_f6_2, gabi::fmuls_ppc(temp_f3_ps1_2, temp_f5_2))); gabi::store<f32>(arg0 + 0x4C, temp_f3_2);
        gabi::store<f32>(temp_r3 + 4, temp_f4_2); gabi::store<f32>(temp_r3 + 8, temp_f8_2); gabi::store<f32>(temp_r3 + 0xC, temp_f0_2); temp_f13_2 = gabi::fmuls_ppc(temp_f11, temp_f2_2); gabi::store<f32>(temp_r3 + 0x18, temp_f8_ps1_2); gabi::store<f32>(temp_r3 + 0x1C, temp_f0_ps1_2);
        gabi::store<f32>(temp_r3 + 0x20, temp_f13_2); temp_f13_3 = gabi::fmuls_ppc(temp_f10, temp_f2_2);
        temp_f0_3 = gabi::fmadds(temp_f13_3, temp_f6_2, gabi::fmuls_ppc(temp_f13_2, temp_f5_2)); gabi::store<f32>(temp_r3 + 0x24, temp_f13_3); temp_f13_4 = gabi::fmuls_ppc(temp_f9, temp_f2_2); gabi::store<f32>(temp_r3 + 0x10, temp_f3_ps1_2); gabi::store<f32>(temp_r3 + 0x14, temp_f4_ps1);
        temp_f0_4 = gabi::fnmadds(temp_f13_4, temp_f7_2, temp_f0_3); gabi::store<f32>(temp_r3 + 0x28, temp_f13_4);
        gabi::store<f32>(temp_r3 + 0x2C, temp_f0_4);
    }
}

VERIFY(0x02272B54, func_02272B54);
