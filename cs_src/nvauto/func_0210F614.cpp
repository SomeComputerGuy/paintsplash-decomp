#include "paintsplash.h"
#include "Class_0210F614.h"
#include "g_globals.h"

static s32 func_0210F614(Class_0210F614* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0210F614, s32, arg0, arg1);
    f32 temp_f0;
    f32 temp_f11;
    f32 temp_f12;
    f32 temp_f12_2;
    f32 callRet0;

    temp_f0 = gabi::load<f32>(arg1 + 4); temp_f11 = gabi::load<f32>(arg1); temp_f12 = gabi::load<f32>(arg1 + 8);
    callRet0 = gabi::call<f32>(0x0274C924, gabi::fmadds(temp_f12, temp_f12, gabi::fmadds(temp_f11, temp_f11, gabi::fmuls_ppc(temp_f0, temp_f0))));
    temp_f12_2 = gabi::fdivs_ppc(g_1001395C.get(), callRet0);
    gabi::store<f32>(gabi::ea(arg0), gabi::fmuls_ppc(gabi::load<f32>(arg1), temp_f12_2));
    gabi::store<f32>(gabi::ea(arg0) + 4, gabi::fmuls_ppc(gabi::load<f32>(arg1 + 4), temp_f12_2));
    gabi::store<f32>(gabi::ea(arg0) + 8, gabi::fmuls_ppc(gabi::load<f32>(arg1 + 8), temp_f12_2));
    return gabi::ea(arg0);
}

VERIFY(0x0210F614, func_0210F614);
