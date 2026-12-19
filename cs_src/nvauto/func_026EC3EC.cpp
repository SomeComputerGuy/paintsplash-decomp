#include "paintsplash.h"
#include "Class_026ECB4C.h"
#include "g_globals.h"

static void func_026EC3EC(Class_026ECB4C* arg0, s32 arg1, s32 arg2, f32 farg0, f32 farg1)
{
    PAINTSPLASH_FUNC(0x026EC3EC, void, arg0, arg1, arg2, farg0, farg1);
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f29;
    f32 temp_f29_2;
    f32 temp_f30;
    f32 temp_f31;
    f32 temp_f31_2;
    f32 temp_f31_3;
    f32 temp_f31_4;
    f32 var_f30;
    f32 callRet0;
    f32 callRet1;
    f32 callRet2;
    f32 callRet3;

    temp_f31 = g_100AB88C.get();
    if (farg0 == temp_f31) {
        callRet0 = gabi::call<f32>(0x0274D2BC, temp_f31, -temp_f31);
        gabi::store<f32>(arg1, callRet0);
        callRet1 = gabi::call<f32>(0x0274C924, gabi::fmadds(temp_f31, temp_f31, gabi::fmuls_ppc(temp_f31, temp_f31)));
        gabi::store<f32>(arg2, gabi::fdivs_ppc(callRet1, farg1));
        return;
    }
    temp_f29 = arg0->field_0x8.get(); temp_f31_2 = arg0->field_0x0.get();
    var_f30 = gabi::fmadds(temp_f31_2, temp_f31_2, gabi::fmuls_ppc(temp_f29, temp_f29));
    temp_f1 = gabi::call<f32>(0x0274C924, var_f30);
    if (temp_f1 > farg1) {
        temp_f0 = gabi::fdivs_ppc(farg1, temp_f1);
        temp_f29_2 = gabi::fmuls_ppc(temp_f29, temp_f0); temp_f31_3 = gabi::fmuls_ppc(temp_f31_2, temp_f0);
        var_f30 = gabi::fmadds(temp_f31_3, temp_f31_3, gabi::fmuls_ppc(temp_f29_2, temp_f29_2));
    }
    temp_f1_2 = gabi::call<f32>(0x0274C924, var_f30);
    temp_f30 = gabi::fdivs_ppc(gabi::fmuls_ppc(arg0->field_0x0.get(), temp_f1_2), farg0); temp_f31_4 = gabi::fdivs_ppc(gabi::fmuls_ppc(arg0->field_0x8.get(), temp_f1_2), farg0);
    callRet2 = gabi::call<f32>(0x0274D2BC, temp_f30, -temp_f31_4);
    gabi::store<f32>(arg1, callRet2);
    callRet3 = gabi::call<f32>(0x0274C924, gabi::fmadds(temp_f30, temp_f30, gabi::fmuls_ppc(temp_f31_4, temp_f31_4)));
    gabi::store<f32>(arg2, gabi::fdivs_ppc(callRet3, farg1));
}

VERIFY(0x026EC3EC, func_026EC3EC);
