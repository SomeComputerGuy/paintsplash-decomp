#include "paintsplash.h"

static void func_0246A5E8(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0246A5E8, void, arg0, arg1);
    f32 temp_f13;
    f32 temp_f13_2;
    f32 temp_f13_ps1;

    temp_f13 = gabi::fsubs_ppc(gabi::load<f32>(arg0), gabi::load<f32>(arg1)); temp_f13_ps1 = gabi::fsubs_ppc(gabi::load<f32>(arg0 + 4), gabi::load<f32>(arg1 + 4)); temp_f13_2 = gabi::fsubs_ppc(gabi::load<f32>(arg0 + 8), gabi::load<f32>(arg1 + 8));
    gabi::call<void>(0x0274C924, gabi::fmadds(temp_f13_2, temp_f13_2, gabi::fadds_ppc(gabi::fmuls_ppc(temp_f13, temp_f13), gabi::fmuls_ppc(temp_f13_ps1, temp_f13_ps1))));
}

VERIFY(0x0246A5E8, func_0246A5E8);
