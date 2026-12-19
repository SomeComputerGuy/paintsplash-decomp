#include "paintsplash.h"
#include "Class_0259C028.h"
#include "g_globals.h"

static void func_0259C028(Class_0259C028* arg0)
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

    temp_f29 = gabi::fdivs_ppc(gabi::fmuls_ppc(g_10086290.get(), (f32)(f64)arg0->field_0x4C.get()), (f32)(f64)arg0->field_0x0.get());
    temp_f30 = gabi::call<f32>(0x0274D1BC, temp_f29);
    temp_f31 = gabi::call<f32>(0x0274CA90, temp_f29);
    if ((s32)arg0->field_0x58.get() != 0) {
        callRet0 = gabi::call<f32>(0x0274C9A4, gabi::fmuls_ppc(gabi::fmuls_ppc(g_100862A0.get(), arg0->field_0x54.get()), gabi::fdivs_ppc(temp_f29, temp_f31)));
        temp_f12 = gabi::fmuls_ppc(temp_f31, callRet0); temp_f6 = g_100862A8.get(); temp_f2 = gabi::fmuls_ppc(g_100862A4.get(), temp_f30);
        gabi::call<void>(0x0259B1B8, gabi::ea(arg0), gabi::fadds_ppc(temp_f12, temp_f6), temp_f2, gabi::fsubs_ppc(temp_f6, temp_f12), temp_f6, temp_f2, temp_f6);
        return;
    }
    temp_f6_2 = g_100862A8.get(); temp_f12_2 = gabi::fdivs_ppc(temp_f31, gabi::fmuls_ppc(2.0f, arg0->field_0x50.get())); temp_f2_2 = gabi::fmuls_ppc(g_100862A4.get(), temp_f30);
    gabi::call<void>(0x0259B1B8, gabi::ea(arg0), gabi::fadds_ppc(temp_f12_2, temp_f6_2), temp_f2_2, gabi::fsubs_ppc(temp_f6_2, temp_f12_2), temp_f6_2, temp_f2_2, temp_f6_2);
}

VERIFY(0x0259C028, func_0259C028);
