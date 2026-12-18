#include "paintsplash.h"

static void func_0259C028(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0259C028, void, arg0);
    f32 temp_f12;
    f32 temp_f12_2;
    f32 temp_f29;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f30;
    f32 temp_f31;
    f32 temp_f6;
    f32 temp_f6_2;
    f32 callRet0;

    temp_f29 = gabi::fdivs_ppc(gabi::fmuls_ppc(gabi::load<f32>(0x10086290u), (f32)(f64)gabi::load<u16>(arg0 + 0x4C)), (f32)(f64)gabi::load<u16>(arg0));
    temp_f30 = gabi::call<f32>(0x0274D1BC, temp_f29);
    temp_f31 = gabi::call<f32>(0x0274CA90, temp_f29);
    if ((s32)gabi::load<u8>(arg0 + 0x58) != 0) {
        callRet0 = gabi::call<f32>(0x0274C9A4, gabi::fmuls_ppc(gabi::fmuls_ppc(gabi::load<f32>(0x100862A0u), gabi::load<f32>(arg0 + 0x54)), gabi::fdivs_ppc(temp_f29, temp_f31)));
        temp_f12 = gabi::fmuls_ppc(temp_f31, callRet0); temp_f6 = gabi::load<f32>(0x100862A8u); temp_f2 = gabi::fmuls_ppc(gabi::load<f32>(0x100862A4u), temp_f30);
        gabi::call<void>(0x0259B1B8, arg0, gabi::fadds_ppc(temp_f12, temp_f6), temp_f2, gabi::fsubs_ppc(temp_f6, temp_f12), temp_f6, temp_f2, temp_f6);
        return;
    }
    temp_f6_2 = gabi::load<f32>(0x100862A8u); temp_f12_2 = gabi::fdivs_ppc(temp_f31, gabi::fmuls_ppc(2.0f, gabi::load<f32>(arg0 + 0x50))); temp_f2_2 = gabi::fmuls_ppc(gabi::load<f32>(0x100862A4u), temp_f30);
    gabi::call<void>(0x0259B1B8, arg0, gabi::fadds_ppc(temp_f12_2, temp_f6_2), temp_f2_2, gabi::fsubs_ppc(temp_f6_2, temp_f12_2), temp_f6_2, temp_f2_2, temp_f6_2);
}

VERIFY(0x0259C028, func_0259C028);
