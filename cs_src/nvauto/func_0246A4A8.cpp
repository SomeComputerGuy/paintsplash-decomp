#include "paintsplash.h"

static f32 func_0246A4A8(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0246A4A8, f32, arg0, arg1);
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_ps1;

    temp_f0_2 = gabi::fsubs_ppc(gabi::load<f32>(arg0), gabi::load<f32>(arg1)); temp_f0_ps1 = gabi::fsubs_ppc(gabi::load<f32>(arg0 + 4), gabi::load<f32>(arg1 + 4)); temp_f0 = gabi::fsubs_ppc(gabi::load<f32>(arg0 + 8), gabi::load<f32>(arg1 + 8));
    return gabi::fmadds(temp_f0, temp_f0, gabi::fadds_ppc(gabi::fmuls_ppc(temp_f0_2, temp_f0_2), gabi::fmuls_ppc(temp_f0_ps1, temp_f0_ps1)));
}

VERIFY(0x0246A4A8, func_0246A4A8);
