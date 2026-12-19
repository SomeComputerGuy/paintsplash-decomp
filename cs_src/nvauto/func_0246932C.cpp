#include "paintsplash.h"
#include "g_globals.h"

static f32 func_0246932C(f32 farg0)
{
    PAINTSPLASH_FUNC(0x0246932C, f32, farg0);
    f32 temp_f1;
    u32 callRet0;
    u32 callRet1;
    u32 callRet2;
    u32 callRet3;

    temp_f1 = gabi::call<f32>(0x0274C924, gabi::fnmsubs(farg0, farg0, g_1004C958.get()));
    if (!(farg0 < g_1004C954.get())) {
        if (farg0 > g_1004C95C.get()) {
            callRet0 = gabi::call<u32>(0x02697808, gabi::fdivs_ppc(temp_f1, farg0));
            return gabi::fmuls_ppc((f32)(f64)(0 - callRet0 + 0x40000000), gabi::fdivs_ppc(g_1009D364.get(), (f32)(f64)g_1009D368.get()));
        }
        callRet1 = gabi::call<u32>(0x02697808, gabi::fdivs_ppc(farg0, temp_f1));
        return gabi::fmuls_ppc((f32)(f64)callRet1, gabi::fdivs_ppc(g_1009D364.get(), (f32)(f64)g_1009D368.get()));
    }
    if (farg0 < g_1004C960.get()) {
        callRet2 = gabi::call<u32>(0x02697808, -gabi::fdivs_ppc(temp_f1, farg0));
        return gabi::fmuls_ppc((f32)(f64)(callRet2 + 0xC0000000u), gabi::fdivs_ppc(g_1009D364.get(), (f32)(f64)g_1009D368.get()));
    }
    callRet3 = gabi::call<u32>(0x02697808, -gabi::fdivs_ppc(farg0, temp_f1));
    return gabi::fmuls_ppc((f32)(f64)-callRet3, gabi::fdivs_ppc(g_1009D364.get(), (f32)(f64)g_1009D368.get()));
}

VERIFY(0x0246932C, func_0246932C);
