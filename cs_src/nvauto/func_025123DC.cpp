#include "paintsplash.h"

static s32 func_025123DC(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    PAINTSPLASH_FUNC(0x025123DC, s32, arg0, arg1, arg2, arg3, arg4);
    f32 temp_f0;
    f32 temp_f10;
    f32 temp_f10_2;
    f32 temp_f11;
    f32 temp_f12;
    f32 temp_f12_2;
    f32 temp_f13;
    f32 temp_f1;
    f32 temp_f31;
    s32 var_r31;
    f32 sp20;
    f32 sp14;
    f32 sp8;
    f32 callRet0;
    f32 callRet1;

    sp8 = gabi::load<f32>(arg1); sp14 = gabi::load<f32>(arg0); temp_f10 = gabi::fsubs_ppc(gabi::load<f32>(arg1 + 8), gabi::load<f32>(arg0 + 8)); temp_f31 = gabi::load<f32>(0x1006C3BCu);
    gabi::store<f32>(arg3 + 4, temp_f31); sp20 = gabi::fsubs_ppc(sp8, sp14); gabi::store<f32>(arg3 + 8, temp_f10);
    gabi::store<f32>(arg3, sp20); var_r31 = 0;
    temp_f1 = gabi::call<f32>(0x024137DC, gabi::load<f32>(arg0), gabi::load<f32>(arg0 + 8), gabi::load<f32>(arg1), gabi::load<f32>(arg1 + 8));
    gabi::store<f32>(arg2, temp_f1);
    if (temp_f1 != temp_f31) {
        temp_f13 = gabi::load<f32>(arg3 + 4); temp_f0 = gabi::load<f32>(arg3); temp_f12 = gabi::load<f32>(arg3 + 8);
        callRet0 = gabi::call<f32>(0x0274C924, gabi::fmadds(temp_f12, temp_f12, gabi::fmadds(temp_f0, temp_f0, gabi::fmuls_ppc(temp_f13, temp_f13))));
        temp_f11 = gabi::fdivs_ppc(gabi::load<f32>(0x1006C3FCu), callRet0); temp_f12_2 = gabi::load<f32>(arg3 + 8);
        temp_f10_2 = gabi::fmuls_ppc(gabi::load<f32>(arg3 + 4), temp_f11);
        gabi::store<f32>(arg3, gabi::fmuls_ppc(gabi::load<f32>(arg3), temp_f11));
        gabi::store<f32>(arg3 + 4, temp_f10_2); gabi::store<f32>(arg3 + 8, gabi::fmuls_ppc(temp_f12_2, temp_f11)); var_r31 = 1;
        callRet1 = gabi::call<f32>(0x02413694, gabi::load<f32>(arg0), gabi::load<f32>(arg0 + 8), gabi::load<f32>(arg1), gabi::load<f32>(arg1 + 8));
        gabi::store<f32>(arg4, callRet1);
    } else {
        gabi::store<f32>(arg3, temp_f31); gabi::store<f32>(arg3 + 4, temp_f31); gabi::store<f32>(arg3 + 8, temp_f31);
        gabi::store<f32>(arg4, temp_f31);
    }
    return var_r31;
}

VERIFY(0x025123DC, func_025123DC);
