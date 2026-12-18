#include "paintsplash.h"

static void func_025BAD20(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, f32 farg0, f32 farg1, f32 farg2)
{
    PAINTSPLASH_FUNC(0x025BAD20, void, arg0, arg1, arg2, arg3, arg4, farg0, farg1, farg2);
    f32 temp_f0;
    f32 temp_f11;
    f32 temp_f13;
    f32 temp_f26;
    f32 temp_f29;
    f32 temp_f30;
    f32 temp_f31;
    f32 temp_f7;
    f32 temp_f8;
    f32 temp_f9;
    f32 var_f23;
    f32 var_f27;
    f32 var_f28;
    f32 var_f31;
    f32 callRet0;

    var_f31 = gabi::load<f32>(arg1 + 0xC); temp_f30 = gabi::load<f32>(arg1 + 0x18); var_f28 = gabi::load<f32>(arg1 + 4);
    temp_f8 = gabi::fsubs_ppc(temp_f30, var_f31); temp_f29 = gabi::load<f32>(arg1 + 0x10);
    temp_f9 = gabi::fsubs_ppc(temp_f29, var_f28);
    temp_f7 = gabi::fdivs_ppc(gabi::fmadds(gabi::fsubs_ppc(farg0, var_f28), temp_f9, gabi::fmuls_ppc(gabi::fsubs_ppc(farg2, var_f31), temp_f8)), gabi::fmadds(temp_f9, temp_f9, gabi::fmuls_ppc(temp_f8, temp_f8))); var_f27 = gabi::load<f32>(arg1 + 8); var_f23 = gabi::load<f32>(arg1 + 0x14);
    if (!(temp_f7 < gabi::load<f32>(0x10087B0Cu)) && ((temp_f13 = gabi::load<f32>(0x10087B10u)), temp_f7 > temp_f13 == 0)) {
        temp_f11 = gabi::fsubs_ppc(temp_f13, temp_f7);
        temp_f31 = gabi::fmadds(temp_f7, temp_f30, gabi::fmuls_ppc(temp_f11, var_f31)); gabi::store<f32>(arg2, gabi::fmadds(temp_f7, temp_f29, gabi::fmuls_ppc(temp_f11, var_f28)));
        gabi::store<f32>(arg4, temp_f31);
        if (var_f27 > var_f23) {
            goto block_7;
        }
    } else {
        temp_f26 = gabi::call<f32>(0x024137F0, farg0, farg1, farg2, var_f28, var_f27, var_f31);
        callRet0 = gabi::call<f32>(0x024137F0, farg0, farg1, farg2, temp_f29, var_f27, temp_f30);
        if (!(temp_f26 < callRet0)) {
            var_f31 = temp_f30; var_f28 = temp_f29;
        }
        gabi::store<f32>(arg2, var_f28);
        gabi::store<f32>(arg4, var_f31);
        if (var_f27 > var_f23) {
block_7:
            temp_f0 = var_f27;
            var_f27 = var_f23;
            var_f23 = temp_f0;
        }
    }
    if (!(var_f27 > farg1)) {
        var_f27 = gabi::fsubs_ppc(var_f23, farg1) >= 0.0f ? farg1 : var_f23;
    }
    gabi::store<f32>(arg3, var_f27);
}

VERIFY(0x025BAD20, func_025BAD20);
