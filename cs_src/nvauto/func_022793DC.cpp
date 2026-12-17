#include "paintsplash.h"

static s32 func_022793DC(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022793DC, s32, arg0, arg1);
    f32 temp_f0;
    f32 temp_f11;
    f32 temp_f12;
    f32 temp_f12_2;
    f32 callRet0;

    temp_f0 = gabi::load<f32>(arg1 + 4); temp_f11 = gabi::load<f32>(arg1); temp_f12 = gabi::load<f32>(arg1 + 8);
    callRet0 = gabi::call<f32>(0x0274C924, gabi::fmadds(temp_f12, temp_f12, gabi::fmadds(temp_f11, temp_f11, gabi::fmuls_ppc(temp_f0, temp_f0))));
    temp_f12_2 = gabi::fdivs_ppc(gabi::load<f32>(0x1002ABE0u), callRet0);
    gabi::store<f32>(arg0, gabi::fmuls_ppc(gabi::load<f32>(arg1), temp_f12_2));
    gabi::store<f32>(arg0 + 4, gabi::fmuls_ppc(gabi::load<f32>(arg1 + 4), temp_f12_2));
    gabi::store<f32>(arg0 + 8, gabi::fmuls_ppc(gabi::load<f32>(arg1 + 8), temp_f12_2));
    return arg0;
}

VERIFY(0x022793DC, func_022793DC);
