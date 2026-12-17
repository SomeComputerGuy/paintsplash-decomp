#include "paintsplash.h"

static void func_0246B990(s32 arg0, f32 farg0, f32 farg1, f32 farg2, f32 farg3, f32 farg4, f32 farg5, f32 farg6, f32 farg7)
{
    PAINTSPLASH_FUNC(0x0246B990, void, arg0, farg0, farg1, farg2, farg3, farg4, farg5, farg6, farg7);
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f10;
    f32 temp_f13;
    f32 temp_f7;
    f32 temp_f9;

    temp_f13 = gabi::load<f32>(0x1004C958u); temp_f0 = gabi::load<f32>(0x1004C954u);
    temp_f9 = gabi::fdivs_ppc(temp_f13, gabi::fsubs_ppc(farg1, farg0)); gabi::store<f32>(arg0 + 8, temp_f0); gabi::store<f32>(arg0 + 4, temp_f0); gabi::store<f32>(arg0 + 0x2C, temp_f13); temp_f10 = gabi::fdivs_ppc(temp_f13, gabi::fsubs_ppc(farg3, farg2)); gabi::store<f32>(arg0 + 0x18, temp_f0); gabi::store<f32>(arg0 + 0x10, temp_f0); gabi::store<f32>(arg0 + 0x24, temp_f0);
    temp_f7 = gabi::fnmsubs(gabi::fmuls_ppc(gabi::fadds_ppc(farg1, farg0), temp_f9), farg4, farg6); gabi::store<f32>(arg0 + 0x28, temp_f0); gabi::store<f32>(arg0 + 0x20, temp_f0);
    gabi::store<f32>(arg0 + 0xC, temp_f7); temp_f0_2 = gabi::fnmsubs(gabi::fmuls_ppc(gabi::fadds_ppc(farg3, farg2), temp_f10), farg5, farg7); gabi::store<f32>(arg0, gabi::fmuls_ppc(gabi::fmuls_ppc(2.0f, temp_f9), farg4));
    gabi::store<f32>(arg0 + 0x1C, temp_f0_2); gabi::store<f32>(arg0 + 0x14, gabi::fmuls_ppc(gabi::fmuls_ppc(2.0f, temp_f10), farg5));
}

VERIFY(0x0246B990, func_0246B990);
