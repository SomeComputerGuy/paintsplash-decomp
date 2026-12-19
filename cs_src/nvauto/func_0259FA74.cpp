#include "paintsplash.h"
#include "Class_0259FA74.h"
#include "g_globals.h"

static f32 func_0259FA74(Class_0259FA74* arg0, f32 farg0)
{
    PAINTSPLASH_FUNC(0x0259FA74, f32, arg0, farg0);
    f32 temp_f0;
    f32 temp_f1;
    f32 callRet0;

    if (!(farg0 > g_10086C14.get())) {
        return (f32)(f64)(s32)arg0->field_0x80.get();
    }
    callRet0 = gabi::call<f32>(0x0274CDF0, farg0);
    temp_f0 = gabi::fmuls_ppc(g_10086C28.get(), callRet0); temp_f1 = (f32)(f64)(s32)arg0->field_0x80.get();
    if (!(temp_f0 < temp_f1)) {
        return temp_f0;
    }
    return temp_f1;
}

VERIFY(0x0259FA74, func_0259FA74);
