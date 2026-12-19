#include "paintsplash.h"

static s32 func_0210E720(s32 arg0, s32 arg1, s32 arg2, f32 farg0)
{
    PAINTSPLASH_FUNC(0x0210E720, s32, arg0, arg1, arg2, farg0);
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_ps1;
    f32 temp_f0_ps1_2;
    f32 temp_f10_ps1;
    f32 temp_f10_ps1_2;
    f32 temp_f12;
    f32 temp_f13;
    f32 temp_f1;
    f32 temp_f24;
    f32 temp_f26;
    f32 temp_f26_ps1;
    f32 temp_f27;
    f32 temp_f27_ps1;
    f32 temp_f28;
    f32 temp_f28_ps1;
    f32 temp_f29;
    f32 temp_f29_ps1;
    f32 temp_f30;
    f32 temp_f30_2;
    f32 temp_f30_ps1;
    f32 temp_f30_ps1_2;
    f32 temp_f31;
    f32 temp_f31_2;
    f32 temp_f31_3;
    f32 temp_f31_ps1;
    f32 var_f1;
    f32 var_f30;
    f32 var_f30_ps1;
    f32 callRet0;
    f32 callRet1;

    temp_f27 = gabi::load<f32>(arg2 + 8); temp_f27_ps1 = gabi::load<f32>(arg2 + 0xC); temp_f28 = gabi::load<f32>(arg1 + 8); temp_f28_ps1 = gabi::load<f32>(arg1 + 0xC); temp_f26 = gabi::load<f32>(arg1); temp_f26_ps1 = gabi::load<f32>(arg1 + 4); temp_f29 = gabi::load<f32>(arg2); temp_f29_ps1 = gabi::load<f32>(arg2 + 4); temp_f13 = gabi::load<f32>(arg1);
    var_f1 = gabi::fadds_ppc(gabi::fmadds(temp_f26, temp_f29, gabi::fmuls_ppc(temp_f28, temp_f27)), gabi::fmadds(temp_f26_ps1, temp_f29_ps1, gabi::fmuls_ppc(temp_f28_ps1, temp_f27_ps1))); temp_f31 = gabi::load<f32>(0x1001395Cu);
    var_f30 = temp_f31; var_f30_ps1 = temp_f31;
    if (var_f1 < gabi::fsubs_ppc(temp_f13, temp_f13)) {
        var_f1 = -var_f1; var_f30 = -var_f30; var_f30_ps1 = -var_f30_ps1;
    }
    if (!(var_f1 > gabi::load<f32>(0x10015F64u))) {
        temp_f1 = gabi::call<f32>(0x0274D460, var_f1);
        temp_f24 = gabi::call<f32>(0x0274CA90, temp_f1);
        callRet0 = gabi::call<f32>(0x0274CA90, gabi::fmuls_ppc(gabi::fsubs_ppc(temp_f31, farg0), temp_f1));
        temp_f31_2 = gabi::fdivs_ppc(callRet0, temp_f24);
        temp_f31_ps1 = temp_f31_2;
        callRet1 = gabi::call<f32>(0x0274CA90, gabi::fmuls_ppc(farg0, temp_f1));
        temp_f12 = gabi::fdivs_ppc(callRet1, temp_f24);
        temp_f30 = gabi::fmuls_ppc(var_f30, temp_f12); temp_f30_ps1 = gabi::fmuls_ppc(var_f30_ps1, temp_f12);
        temp_f10_ps1 = gabi::fmadds(temp_f31_ps1, temp_f26_ps1, gabi::fmuls_ppc(temp_f30_ps1, temp_f29_ps1)); temp_f0 = gabi::fmadds(temp_f31_2, temp_f28, gabi::fmuls_ppc(temp_f30, temp_f27)); temp_f0_ps1 = gabi::fmadds(temp_f31_ps1, temp_f28_ps1, gabi::fmuls_ppc(temp_f30_ps1, temp_f27_ps1)); gabi::store<f32>(arg0, gabi::fmadds(temp_f31_2, temp_f26, gabi::fmuls_ppc(temp_f30, temp_f29)));
        gabi::store<f32>(arg0 + 4, temp_f10_ps1); gabi::store<f32>(arg0 + 8, temp_f0); gabi::store<f32>(arg0 + 0xC, temp_f0_ps1);
    } else {
        temp_f31_3 = gabi::fsubs_ppc(temp_f31, farg0); temp_f30_2 = gabi::fmuls_ppc(var_f30, farg0); temp_f30_ps1_2 = gabi::fmuls_ppc(var_f30_ps1, farg0);
        temp_f10_ps1_2 = gabi::fmadds(temp_f31_3, temp_f26_ps1, gabi::fmuls_ppc(temp_f30_ps1_2, temp_f29_ps1)); temp_f0_2 = gabi::fmadds(temp_f31_3, temp_f28, gabi::fmuls_ppc(temp_f30_2, temp_f27)); temp_f0_ps1_2 = gabi::fmadds(temp_f31_3, temp_f28_ps1, gabi::fmuls_ppc(temp_f30_ps1_2, temp_f27_ps1)); gabi::store<f32>(arg0, gabi::fmadds(temp_f31_3, temp_f26, gabi::fmuls_ppc(temp_f30_2, temp_f29)));
        gabi::store<f32>(arg0 + 4, temp_f10_ps1_2); gabi::store<f32>(arg0 + 8, temp_f0_2); gabi::store<f32>(arg0 + 0xC, temp_f0_ps1_2);
    }
    return arg0;
}

VERIFY(0x0210E720, func_0210E720);
