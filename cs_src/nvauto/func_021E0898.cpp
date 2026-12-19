#include "paintsplash.h"

static s32 func_021E0898(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6)
{
    PAINTSPLASH_FUNC(0x021E0898, s32, arg0, arg1, arg2, arg3, arg4, arg5, arg6);
    f32 temp_f0;
    f32 temp_f10;
    f32 temp_f10_2;
    f32 temp_f11;
    f32 temp_f11_2;
    f32 temp_f12;
    f32 temp_f12_2;
    f32 temp_f13;
    f32 temp_f13_2;
    f32 temp_f27;
    f32 temp_f28;
    f32 temp_f28_ps1;
    f32 temp_f29;
    f32 temp_f3;
    f32 temp_f4;
    f32 temp_f4_ps1;
    f32 temp_f5;
    f32 temp_f5_2;
    f32 temp_f6;
    f32 temp_f6_2;
    f32 temp_f6_3;
    f32 temp_f9;
    f32 sp30;
    f32 sp24;
    f32 sp20;
    f32 sp18;
    f32 sp14;
    f32 spC;
    f32 sp8;

    temp_f28 = gabi::load<f32>(arg2); temp_f28_ps1 = gabi::load<f32>(arg2 + 4); temp_f12 = gabi::load<f32>(arg2 + 8);
    sp14 = gabi::fsubs_ppc(gabi::load<f32>(arg4), temp_f28); sp18 = gabi::fsubs_ppc(gabi::load<f32>(arg4 + 4), temp_f28_ps1); temp_f6 = gabi::load<f32>(arg0 + 8); temp_f4 = gabi::load<f32>(arg0); temp_f4_ps1 = gabi::load<f32>(arg0 + 4);
    temp_f5 = gabi::fsubs_ppc(temp_f6, gabi::load<f32>(arg1 + 8)); sp8 = gabi::fsubs_ppc(gabi::load<f32>(arg3), temp_f28); spC = gabi::fsubs_ppc(gabi::load<f32>(arg3 + 4), temp_f28_ps1); temp_f13 = gabi::fsubs_ppc(gabi::load<f32>(arg4 + 8), temp_f12); temp_f3 = gabi::fsubs_ppc(gabi::load<f32>(arg3 + 8), temp_f12);
    temp_f10 = gabi::fmsubs(sp8, sp18, gabi::fmuls_ppc(spC, sp14)); sp20 = gabi::fsubs_ppc(temp_f4, gabi::load<f32>(arg1)); sp24 = gabi::fsubs_ppc(temp_f4_ps1, gabi::load<f32>(arg1 + 4)); temp_f11 = gabi::fmsubs(temp_f3, sp14, gabi::fmuls_ppc(sp8, temp_f13)); temp_f27 = gabi::fmsubs(spC, temp_f13, gabi::fmuls_ppc(temp_f3, sp18));
    temp_f29 = gabi::fmadds(temp_f5, temp_f10, gabi::fmadds(sp20, temp_f27, gabi::fmuls_ppc(sp24, temp_f11))); temp_f0 = gabi::load<f32>(0x10021EF0u);
    if (temp_f29 > temp_f0) {
        temp_f9 = gabi::fsubs_ppc(temp_f4, temp_f28); sp30 = gabi::fsubs_ppc(temp_f4_ps1, temp_f28_ps1); temp_f6_2 = gabi::fsubs_ppc(temp_f6, temp_f12);
        temp_f11_2 = gabi::fmadds(temp_f6_2, temp_f10, gabi::fmadds(temp_f9, temp_f27, gabi::fmuls_ppc(sp30, temp_f11)));
        if (temp_f11_2 < temp_f0 || temp_f11_2 > temp_f29 || ((temp_f5_2 = gabi::fmsubs(temp_f5, temp_f9, gabi::fmuls_ppc(sp20, temp_f6_2))), (temp_f6_3 = gabi::fmsubs(sp24, temp_f6_2, gabi::fmuls_ppc(temp_f5, sp30))), (temp_f10_2 = gabi::fmsubs(sp20, sp30, gabi::fmuls_ppc(sp24, temp_f9))), (temp_f12_2 = gabi::fmadds(temp_f13, temp_f10_2, gabi::fmadds(sp14, temp_f6_3, gabi::fmuls_ppc(sp18, temp_f5_2)))), temp_f12_2 < temp_f0 != 0) || temp_f12_2 > temp_f29 || ((temp_f13_2 = -gabi::fmadds(temp_f3, temp_f10_2, gabi::fmadds(sp8, temp_f6_3, gabi::fmuls_ppc(spC, temp_f5_2)))), temp_f13_2 < temp_f0 != 0) || gabi::fadds_ppc(temp_f12_2, temp_f13_2) > temp_f29) {
            gabi::store<f32>(arg6, temp_f11_2);
            return 0;
        }
        gabi::store<f32>(arg6, gabi::fdivs_ppc(temp_f11_2, temp_f29));
        return 1;
    }
    return 0;
}

VERIFY(0x021E0898, func_021E0898);
