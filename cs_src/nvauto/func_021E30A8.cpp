#include "paintsplash.h"

static s32 func_021E30A8(s32 arg0, s32 arg1, f32 farg0, f32 farg1)
{
    PAINTSPLASH_FUNC(0x021E30A8, s32, arg0, arg1, farg0, farg1);
    f32 temp_f10;
    f32 temp_f11;
    f32 temp_f11_2;
    f32 temp_f12;
    f32 temp_f12_2;
    f32 temp_f13;
    f32 temp_f7;
    f32 temp_f9;

    temp_f12 = gabi::load<f32>(arg1 + 8); temp_f7 = gabi::fmuls_ppc(farg1, farg1); temp_f11 = gabi::load<f32>(arg1); temp_f13 = gabi::load<f32>(arg1 + 4);
    temp_f9 = gabi::fsubs_ppc(gabi::load<f32>(arg0), temp_f11); temp_f10 = gabi::fsubs_ppc(gabi::load<f32>(arg0 + 4), temp_f13); temp_f11_2 = gabi::fsubs_ppc(gabi::load<f32>(arg0 + 8), temp_f12);
    temp_f12_2 = gabi::fmadds(temp_f11_2, gabi::fsubs_ppc(temp_f12, temp_f12), gabi::fmadds(temp_f9, gabi::fsubs_ppc(temp_f11, temp_f11), gabi::fmuls_ppc(temp_f10, gabi::fsubs_ppc(gabi::fadds_ppc(temp_f13, farg1), temp_f13))));
    if (temp_f12_2 < gabi::load<f32>(0x10021EF0u) || temp_f12_2 > temp_f7 || gabi::fsubs_ppc(gabi::fmadds(temp_f11_2, temp_f11_2, gabi::fmadds(temp_f9, temp_f9, gabi::fmuls_ppc(temp_f10, temp_f10))), gabi::fdivs_ppc(gabi::fmuls_ppc(temp_f12_2, temp_f12_2), temp_f7)) > gabi::fmuls_ppc(farg0, farg0)) {
        return 0;
    }
    return 1;
}

VERIFY(0x021E30A8, func_021E30A8);
