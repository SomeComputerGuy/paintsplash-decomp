#include "paintsplash.h"

static void func_02699164(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x02699164, void, arg0, arg1, arg2);
    s32 var_r0;

    var_r0 = 0x0269914C;
    if (arg2 != 0) {
        var_r0 = 0x02699094;
    }
    gabi::call<void>(0x02698F80, arg0 + 4, var_r0, gabi::load<f32>(0x1009EC78u), (f32)(f64)arg1);
}

VERIFY(0x02699164, func_02699164);
