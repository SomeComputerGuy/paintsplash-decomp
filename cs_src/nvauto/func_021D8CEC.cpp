#include "paintsplash.h"

static s32 func_021D8CEC(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6)
{
    PAINTSPLASH_FUNC(0x021D8CEC, s32, arg0, arg1, arg2, arg3, arg4, arg5, arg6);
    f32 temp_f0;
    f32 temp_f10;
    f32 temp_f10_2;
    f32 temp_f13;
    f32 temp_f13_2;
    f32 temp_f13_3;
    f32 temp_f13_4;
    f32 temp_f13_ps1;
    f32 temp_f28;
    f32 temp_f29;
    f32 temp_f2;
    f32 temp_f31;
    f32 temp_f3;
    f32 temp_f4;
    f32 temp_f4_2;
    f32 temp_f5;
    f32 temp_f5_2;
    f32 temp_f6;
    f32 temp_f6_2;
    f32 temp_f7;
    f32 temp_f8;
    f32 sp24;
    f32 sp20;
    f32 sp18;
    f32 sp14;
    f32 spC;
    f32 sp8;

    temp_f13 = gabi::load<f32>(arg3); temp_f13_ps1 = gabi::load<f32>(arg3 + 4); temp_f5 = gabi::load<f32>(arg3 + 8);
    temp_f8 = gabi::fsubs_ppc(gabi::load<f32>(arg4 + 8), temp_f5); sp14 = gabi::fsubs_ppc(gabi::load<f32>(arg5), temp_f13); sp18 = gabi::fsubs_ppc(gabi::load<f32>(arg5 + 4), temp_f13_ps1); sp8 = gabi::fsubs_ppc(gabi::load<f32>(arg4), temp_f13); spC = gabi::fsubs_ppc(gabi::load<f32>(arg4 + 4), temp_f13_ps1); temp_f6 = gabi::fsubs_ppc(gabi::load<f32>(arg5 + 8), temp_f5);
    temp_f3 = gabi::fmsubs(sp8, sp18, gabi::fmuls_ppc(spC, sp14)); temp_f4 = gabi::fmsubs(temp_f8, sp14, gabi::fmuls_ppc(sp8, temp_f6)); temp_f10 = gabi::fmsubs(spC, temp_f6, gabi::fmuls_ppc(temp_f8, sp18));
    temp_f29 = gabi::fmadds(gabi::load<f32>(arg2 + 8), temp_f3, gabi::fmadds(gabi::load<f32>(arg2), temp_f10, gabi::fmuls_ppc(gabi::load<f32>(arg2 + 4), temp_f4))); temp_f0 = gabi::load<f32>(0x10021B4Cu);
    if (!(temp_f29 > temp_f0) || ((temp_f13_2 = gabi::fsubs_ppc(gabi::load<f32>(arg0), temp_f13)), (sp20 = temp_f13_2), (sp24 = gabi::fsubs_ppc(gabi::load<f32>(arg0 + 4), temp_f13_ps1)), (temp_f5_2 = gabi::fsubs_ppc(gabi::load<f32>(arg0 + 8), temp_f5)), (temp_f4_2 = gabi::fmadds(temp_f5_2, temp_f3, gabi::fmadds(temp_f13_2, temp_f10, gabi::fmuls_ppc(sp24, temp_f4)))), gabi::store<f32>(arg6, temp_f4_2), temp_f4_2 < temp_f0 != 0) || temp_f4_2 > temp_f29 || ((temp_f31 = gabi::load<f32>(arg2 + 8)), (temp_f2 = gabi::load<f32>(arg2)), (temp_f28 = gabi::load<f32>(arg2 + 4)), (temp_f10_2 = gabi::fmsubs(temp_f31, temp_f13_2, gabi::fmuls_ppc(temp_f2, temp_f5_2))), (temp_f13_3 = gabi::fmsubs(temp_f28, temp_f5_2, gabi::fmuls_ppc(temp_f31, sp24))), (temp_f7 = gabi::fmsubs(temp_f2, sp24, gabi::fmuls_ppc(temp_f28, temp_f13_2))), (temp_f6_2 = gabi::fmadds(temp_f6, temp_f7, gabi::fmadds(sp14, temp_f13_3, gabi::fmuls_ppc(sp18, temp_f10_2)))), temp_f6_2 < temp_f0 != 0) || temp_f6_2 > temp_f29 || ((temp_f13_4 = -gabi::fmadds(temp_f8, temp_f7, gabi::fmadds(sp8, temp_f13_3, gabi::fmuls_ppc(spC, temp_f10_2)))), temp_f13_4 < temp_f0 != 0) || gabi::fadds_ppc(temp_f6_2, temp_f13_4) > temp_f29) {
        return 0;
    }
    gabi::store<f32>(arg6, gabi::fdivs_ppc(temp_f4_2, temp_f29));
    return 1;
}

VERIFY(0x021D8CEC, func_021D8CEC);
