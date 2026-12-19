#include "paintsplash.h"

static s32 func_0263FC1C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0263FC1C, s32, arg0);
    f32 temp_f0;
    f32 temp_f13;
    f32 temp_f13_2;
    f32 temp_f13_3;
    f32 temp_f13_ps1;
    f32 temp_f13_ps1_2;
    f32 temp_f1;
    f32 temp_f30;
    f32 temp_f30_2;
    f32 temp_f31;
    f32 temp_f8;
    f32 temp_f9;
    f32 temp_f9_2;
    f32 temp_f9_3;
    u32 temp_r3;
    u32 temp_r3_2;
    f32 sp30;
    f32 sp2C;
    f32 sp24;
    f32 sp20;
    f32 sp18;
    f32 sp14;
    f32 spC;

    temp_f9_3 = gabi::load<f32>(arg0 + 0x50); temp_f0 = gabi::load<f32>(0x10093320u); temp_f13_3 = gabi::load<f32>(arg0 + 0x54); temp_f8 = gabi::load<f32>(arg0 + 0x58);
    if (temp_f9_3 != temp_f0 || temp_f13_3 != temp_f0 || temp_f8 != temp_f0) {
        temp_f1 = gabi::call<f32>(0x0274C924, gabi::fmadds(temp_f8, temp_f8, gabi::fmadds(temp_f9_3, temp_f9_3, gabi::fmuls_ppc(temp_f13_3, temp_f13_3))));
        sp24 = gabi::load<f32>(arg0 + 0x54); sp20 = gabi::load<f32>(arg0 + 0x50); sp14 = gabi::load<f32>(arg0 + 0x68); sp18 = gabi::load<f32>(arg0 + 0x6C);
        sp2C = gabi::fadds_ppc(sp14, sp20); sp30 = gabi::fadds_ppc(sp18, sp24); temp_f30 = gabi::fadds_ppc(gabi::load<f32>(arg0 + 0x70), gabi::load<f32>(arg0 + 0x58));
        spC = sp30;
        temp_r3 = (u32)gabi::call<s32>(0x02662D8C, arg0);
        temp_f13_2 = gabi::fsubs_ppc(sp2C, gabi::load<f32>(temp_r3)); temp_f13_ps1_2 = gabi::fsubs_ppc(spC, gabi::load<f32>(temp_r3 + 4)); temp_f9_2 = gabi::fsubs_ppc(temp_f30, gabi::load<f32>(temp_r3 + 8));
        return !(gabi::fmadds(temp_f9_2, temp_f9_2, gabi::fadds_ppc(gabi::fmuls_ppc(temp_f13_2, temp_f13_2), gabi::fmuls_ppc(temp_f13_ps1_2, temp_f13_ps1_2))) > temp_f1);
    }
    sp20 = temp_f9_3; temp_f31 = gabi::fmuls_ppc(2.0f, gabi::load<f32>(arg0 + 0x84)); sp24 = temp_f13_3; sp14 = gabi::load<f32>(arg0 + 0x68); sp18 = gabi::load<f32>(arg0 + 0x6C);
    sp2C = gabi::fadds_ppc(sp14, sp20); sp30 = gabi::fadds_ppc(sp18, sp24); temp_f30_2 = gabi::fadds_ppc(gabi::load<f32>(arg0 + 0x70), temp_f8);
    spC = sp30;
    temp_r3_2 = (u32)gabi::call<s32>(0x02662D8C, arg0);
    temp_f13 = gabi::fsubs_ppc(sp2C, gabi::load<f32>(temp_r3_2)); temp_f13_ps1 = gabi::fsubs_ppc(spC, gabi::load<f32>(temp_r3_2 + 4)); temp_f9 = gabi::fsubs_ppc(temp_f30_2, gabi::load<f32>(temp_r3_2 + 8));
    return !(gabi::fmadds(temp_f9, temp_f9, gabi::fadds_ppc(gabi::fmuls_ppc(temp_f13, temp_f13), gabi::fmuls_ppc(temp_f13_ps1, temp_f13_ps1))) > temp_f31);
}

VERIFY(0x0263FC1C, func_0263FC1C);
