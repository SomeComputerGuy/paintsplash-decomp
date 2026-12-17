#include "paintsplash.h"

static f32 func_0239E8B0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0239E8B0, f32, arg0);
    f32 temp_f1;
    f32 temp_f30;
    f32 temp_f31;

    temp_f30 = gabi::load<f32>(0x100B528Cu); temp_f31 = gabi::fadds_ppc(gabi::load<f32>(arg0 + 0x164), gabi::load<f32>(0x100B5288u));
    temp_f1 = gabi::call<f32>(0x0239E88C, arg0);
    return gabi::fmadds(temp_f1, gabi::fdivs_ppc(temp_f31, gabi::fmuls_ppc(gabi::fmuls_ppc(2.0f, gabi::fadds_ppc(temp_f30, temp_f1)), gabi::load<f32>(0x1009D364u))), temp_f30);
}

VERIFY(0x0239E8B0, func_0239E8B0);
