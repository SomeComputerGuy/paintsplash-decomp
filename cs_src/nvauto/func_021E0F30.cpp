#include "paintsplash.h"

static s32 func_021E0F30(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x021E0F30, s32, arg0, arg1, arg2, arg3);
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f11;
    f32 temp_f11_2;
    f32 temp_f11_ps1;
    f32 temp_f12;
    f32 temp_f12_2;
    f32 temp_f13;
    f32 temp_f13_2;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f4;
    f32 temp_f4_2;
    f32 temp_f5;
    f32 temp_f5_2;
    f32 temp_f6;
    f32 sp30;
    f32 sp2C;
    f32 sp24;
    f32 sp20;
    f32 sp18;
    f32 spC;
    f32 sp8;

    temp_f12 = gabi::load<f32>(arg1 + 8); temp_f11 = gabi::load<f32>(arg1); temp_f11_ps1 = gabi::load<f32>(arg1 + 4); temp_f0 = gabi::load<f32>(0x10021F00u);
    temp_f13 = gabi::fadds_ppc(gabi::load<f32>(arg0), temp_f11); sp18 = gabi::fadds_ppc(gabi::load<f32>(arg0 + 4), temp_f11_ps1); temp_f5 = gabi::fmuls_ppc(gabi::fadds_ppc(gabi::load<f32>(arg0 + 8), temp_f12), temp_f0);
    sp8 = gabi::fmuls_ppc(temp_f13, temp_f0); spC = gabi::fmuls_ppc(sp18, temp_f0);
    sp20 = gabi::fsubs_ppc(temp_f11, sp8); sp24 = gabi::fsubs_ppc(temp_f11_ps1, spC); temp_f13_2 = gabi::load<f32>(arg3);
    temp_f2 = __builtin_fabsf(sp20); sp2C = gabi::fsubs_ppc(sp8, gabi::load<f32>(arg2)); sp30 = gabi::fsubs_ppc(spC, gabi::load<f32>(arg2 + 4)); temp_f6 = gabi::fsubs_ppc(temp_f12, temp_f5); temp_f5_2 = gabi::fsubs_ppc(temp_f5, gabi::load<f32>(arg2 + 8));
    if (__builtin_fabsf(sp2C) > gabi::fadds_ppc(temp_f13_2, temp_f2) || ((temp_f3 = __builtin_fabsf(sp24)), (temp_f12_2 = gabi::load<f32>(arg3 + 4)), __builtin_fabsf(sp30) > gabi::fadds_ppc(temp_f12_2, temp_f3) != 0) || ((temp_f4 = __builtin_fabsf(temp_f6)), (temp_f11_2 = gabi::load<f32>(arg3 + 8)), __builtin_fabsf(temp_f5_2) > gabi::fadds_ppc(temp_f11_2, temp_f4) != 0) || ((temp_f0_2 = gabi::load<f32>(0x10021F04u)), (temp_f3_2 = gabi::fadds_ppc(temp_f3, temp_f0_2)), (temp_f4_2 = gabi::fadds_ppc(temp_f4, temp_f0_2)), (temp_f2_2 = gabi::fadds_ppc(temp_f2, temp_f0_2)), __builtin_fabsf(gabi::fmsubs(sp30, temp_f6, gabi::fmuls_ppc(temp_f5_2, sp24))) > gabi::fmadds(temp_f12_2, temp_f4_2, gabi::fmuls_ppc(temp_f11_2, temp_f3_2)) != 0) || __builtin_fabsf(gabi::fmsubs(temp_f5_2, sp20, gabi::fmuls_ppc(sp2C, temp_f6))) > gabi::fmadds(temp_f13_2, temp_f4_2, gabi::fmuls_ppc(temp_f11_2, temp_f2_2)) || __builtin_fabsf(gabi::fmsubs(sp2C, sp24, gabi::fmuls_ppc(sp30, sp20))) > gabi::fmadds(temp_f13_2, temp_f3_2, gabi::fmuls_ppc(temp_f12_2, temp_f2_2))) {
        return 0;
    }
    return 1;
}

VERIFY(0x021E0F30, func_021E0F30);
