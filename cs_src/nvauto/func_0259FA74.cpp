#include "paintsplash.h"

static f32 func_0259FA74(s32 arg0, f32 farg0)
{
    PAINTSPLASH_FUNC(0x0259FA74, f32, arg0, farg0);
    f32 temp_f0;
    f32 temp_f1;
    f32 callRet0;

    if (!(farg0 > gabi::load<f32>(0x10086C14u))) {
        return (f32)(f64)gabi::load<s32>(arg0 + 0x80);
    }
    callRet0 = gabi::call<f32>(0x0274CDF0, farg0);
    temp_f0 = gabi::fmuls_ppc(gabi::load<f32>(0x10086C28u), callRet0); temp_f1 = (f32)(f64)gabi::load<s32>(arg0 + 0x80);
    if (!(temp_f0 < temp_f1)) {
        return temp_f0;
    }
    return temp_f1;
}

VERIFY(0x0259FA74, func_0259FA74);
