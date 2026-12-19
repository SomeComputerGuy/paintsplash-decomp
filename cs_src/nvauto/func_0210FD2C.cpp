#include "paintsplash.h"

static s32 func_0210FD2C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0210FD2C, s32, arg0, arg1);
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_ps1;
    f32 temp_f0_ps1_2;
    f32 temp_f12_ps1;
    f32 temp_f13;
    f32 temp_f13_ps1;
    f32 temp_f1;

    temp_f13 = gabi::load<f32>(arg1); temp_f13_ps1 = gabi::load<f32>(arg1 + 4); temp_f0 = gabi::load<f32>(arg1 + 8); temp_f0_ps1 = gabi::load<f32>(arg1 + 0xC);
    temp_f1 = gabi::call<f32>(0x02697248, gabi::fadds_ppc(gabi::fmadds(temp_f0, temp_f0, gabi::fmuls_ppc(temp_f13, temp_f13)), gabi::fmadds(temp_f0_ps1, temp_f0_ps1, gabi::fmuls_ppc(temp_f13_ps1, temp_f13_ps1))));
    temp_f12_ps1 = gabi::fmuls_ppc(gabi::load<f32>(arg1 + 4), temp_f1); temp_f0_2 = gabi::fmuls_ppc(gabi::load<f32>(arg1 + 8), temp_f1); temp_f0_ps1_2 = gabi::fmuls_ppc(gabi::load<f32>(arg1 + 0xC), temp_f1);
    gabi::store<f32>(arg0, gabi::fmuls_ppc(gabi::load<f32>(arg1), temp_f1));
    gabi::store<f32>(arg0 + 4, temp_f12_ps1); gabi::store<f32>(arg0 + 8, temp_f0_2); gabi::store<f32>(arg0 + 0xC, temp_f0_ps1_2);
    return arg0;
}

VERIFY(0x0210FD2C, func_0210FD2C);
