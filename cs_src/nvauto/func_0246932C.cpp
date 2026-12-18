#include "paintsplash.h"

static f32 func_0246932C(f32 farg0)
{
    PAINTSPLASH_FUNC(0x0246932C, f32, farg0);
    f32 temp_f1;
    u32 callRet0;
    u32 callRet1;
    u32 callRet2;
    u32 callRet3;

    temp_f1 = gabi::call<f32>(0x0274C924, gabi::fnmsubs(farg0, farg0, gabi::load<f32>(0x1004C958u)));
    if (!(farg0 < gabi::load<f32>(0x1004C954u))) {
        if (farg0 > gabi::load<f32>(0x1004C95Cu)) {
            callRet0 = gabi::call<u32>(0x02697808, gabi::fdivs_ppc(temp_f1, farg0));
            return gabi::fmuls_ppc((f32)(f64)(0 - callRet0 + 0x40000000), gabi::fdivs_ppc(gabi::load<f32>(0x1009D364u), (f32)(f64)gabi::load<u32>(0x1009D368u)));
        }
        callRet1 = gabi::call<u32>(0x02697808, gabi::fdivs_ppc(farg0, temp_f1));
        return gabi::fmuls_ppc((f32)(f64)callRet1, gabi::fdivs_ppc(gabi::load<f32>(0x1009D364u), (f32)(f64)gabi::load<u32>(0x1009D368u)));
    }
    if (farg0 < gabi::load<f32>(0x1004C960u)) {
        callRet2 = gabi::call<u32>(0x02697808, -gabi::fdivs_ppc(temp_f1, farg0));
        return gabi::fmuls_ppc((f32)(f64)(callRet2 + 0xC0000000u), gabi::fdivs_ppc(gabi::load<f32>(0x1009D364u), (f32)(f64)gabi::load<u32>(0x1009D368u)));
    }
    callRet3 = gabi::call<u32>(0x02697808, -gabi::fdivs_ppc(farg0, temp_f1));
    return gabi::fmuls_ppc((f32)(f64)-callRet3, gabi::fdivs_ppc(gabi::load<f32>(0x1009D364u), (f32)(f64)gabi::load<u32>(0x1009D368u)));
}

VERIFY(0x0246932C, func_0246932C);
