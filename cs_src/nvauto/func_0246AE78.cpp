#include "paintsplash.h"

static s32 func_0246AE78(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0246AE78, s32, arg0, arg1);
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_ps1;
    f32 temp_f10;
    f32 temp_f10_2;
    f32 temp_f11;
    f32 temp_f11_ps1;
    f32 temp_f12;
    f32 temp_f13;
    f32 temp_f1;
    f32 temp_f2;
    f32 temp_f2_ps1;
    f32 temp_f3;
    f32 temp_f4;
    f32 temp_f4_ps1;
    f32 temp_f5;
    f32 temp_f6;
    f32 temp_f6_ps1;
    f32 temp_f7;
    f32 temp_f8;
    f32 temp_f8_ps1;
    f32 temp_f9;
    f32 temp_f9_ps1;

    temp_f0 = gabi::load<f32>(arg1 + 4); temp_f0_ps1 = gabi::load<f32>(arg1 + 8); temp_f10 = gabi::load<f32>(arg1); temp_f1 = gabi::load<f32>(arg1 + 0x10); temp_f3 = gabi::load<f32>(arg1 + 0x20); temp_f4 = gabi::load<f32>(arg1 + 0x24); temp_f4_ps1 = gabi::load<f32>(arg1 + 0x28);
    temp_f7 = gabi::fsubs_ppc(temp_f0_ps1, temp_f0_ps1); temp_f2 = gabi::load<f32>(arg1 + 0x14); temp_f2_ps1 = gabi::load<f32>(arg1 + 0x18); temp_f11 = gabi::fmsubs(temp_f4, temp_f0_ps1, gabi::fmuls_ppc(temp_f0, temp_f4_ps1)); temp_f11_ps1 = gabi::fmsubs(temp_f4_ps1, temp_f10, gabi::fmuls_ppc(temp_f0_ps1, temp_f3));
    temp_f6 = gabi::fmsubs(temp_f0, temp_f2_ps1, gabi::fmuls_ppc(temp_f2, temp_f0_ps1)); temp_f6_ps1 = gabi::fmsubs(temp_f0_ps1, temp_f1, gabi::fmuls_ppc(temp_f2_ps1, temp_f10)); temp_f8 = gabi::fmsubs(temp_f2, temp_f4_ps1, gabi::fmuls_ppc(temp_f4, temp_f2_ps1)); temp_f8_ps1 = gabi::fmsubs(temp_f2_ps1, temp_f3, gabi::fmuls_ppc(temp_f4_ps1, temp_f1));
    temp_f9 = gabi::fmadds(temp_f3, temp_f6, gabi::fmadds(temp_f1, temp_f11, gabi::fmuls_ppc(temp_f10, temp_f8))); temp_f9_ps1 = gabi::fmadds(1.0f, temp_f6_ps1, gabi::fmadds(1.0f, temp_f11_ps1, gabi::fmuls_ppc(1.0f, temp_f8_ps1))); temp_f12 = gabi::fmsubs(temp_f0, temp_f3, gabi::fmuls_ppc(temp_f10, temp_f4)); temp_f0_2 = gabi::load<f32>(0x1004C954u); temp_f10_2 = gabi::fmsubs(temp_f10, temp_f2, gabi::fmuls_ppc(temp_f0, temp_f1)); temp_f13 = gabi::fmsubs(temp_f1, temp_f4, gabi::fmuls_ppc(temp_f2, temp_f3));
    if (temp_f9 == temp_f0_2 && temp_f9_ps1 == temp_f0_2) {
        return 0;
    }
    gabi::store<f32>(arg0 + 0x1C, temp_f7);
    temp_f5 = gabi::fdivs_ppc(gabi::load<f32>(0x1004C958u), temp_f9);
    gabi::store<f32>(arg0 + 0xC, temp_f7); gabi::store<f32>(arg0 + 0x2C, temp_f7); gabi::store<f32>(arg0 + 0x10, gabi::fmuls_ppc(temp_f11, temp_f5)); gabi::store<f32>(arg0 + 0x14, gabi::fmuls_ppc(temp_f11_ps1, temp_f5)); gabi::store<f32>(arg0, gabi::fmuls_ppc(temp_f8, temp_f5)); gabi::store<f32>(arg0 + 4, gabi::fmuls_ppc(temp_f8_ps1, temp_f5)); gabi::store<f32>(arg0 + 0x20, gabi::fmuls_ppc(temp_f6, temp_f5)); gabi::store<f32>(arg0 + 0x24, gabi::fmuls_ppc(temp_f6_ps1, temp_f5)); gabi::store<f32>(arg0 + 8, gabi::fmuls_ppc(temp_f13, temp_f5)); gabi::store<f32>(arg0 + 0x18, gabi::fmuls_ppc(temp_f12, temp_f5)); gabi::store<f32>(arg0 + 0x28, gabi::fmuls_ppc(temp_f10_2, temp_f5));
    return 1;
}

VERIFY(0x0246AE78, func_0246AE78);
