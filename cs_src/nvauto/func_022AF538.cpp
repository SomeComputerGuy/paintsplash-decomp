#include "paintsplash.h"

static f32 func_022AF538(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022AF538, f32, arg0, arg1);
    f32 temp_f13;
    f32 temp_f29;
    f32 temp_f30;
    f32 var_f31;
    s32 temp_r3;
    f32 spC;
    f32 sp8;
    s32 callRet0;
    s32 callRet1;

    temp_f30 = gabi::load<f32>(0x1002DFD8u);
    var_f31 = temp_f30;
    callRet0 = gabi::call<s32>(0x022AED40, arg0, arg1);
    if (callRet0 != 0) {
        temp_f29 = gabi::load<f32>(0x1002E060u);
        var_f31 = temp_f29;
        callRet1 = gabi::call<s32>(0x02286F80, gabi::load<s32>(arg0 + 0x74), arg1);
        if (callRet1 != 0) {
            temp_r3 = gabi::call<s32>(0x022AD900, arg0);
            spC = temp_f30; sp8 = gabi::fsubs_ppc(gabi::load<f32>(arg1), gabi::load<f32>(arg0 + 0x8C));
            spC = gabi::fsubs_ppc(gabi::load<f32>(arg1 + 4), gabi::load<f32>(arg0 + 0x90)); temp_f13 = gabi::load<f32>(arg0 + 0x7C);
            var_f31 = gabi::fadds_ppc(temp_f29, gabi::fdivs_ppc(gabi::fmuls_ppc(gabi::load<f32>(0x1002E064u), gabi::fsubs_ppc(temp_f13, __builtin_fabsf(gabi::fmadds(gabi::fsubs_ppc(gabi::load<f32>(arg1 + 8), gabi::load<f32>(arg0 + 0x94)), gabi::load<f32>(temp_r3 + 8), gabi::fmadds(sp8, gabi::load<f32>(temp_r3), gabi::fmuls_ppc(spC, gabi::load<f32>(temp_r3 + 4))))))), temp_f13));
        }
    }
    return var_f31;
}

VERIFY(0x022AF538, func_022AF538);
