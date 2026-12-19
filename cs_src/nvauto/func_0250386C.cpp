#include "paintsplash.h"
#include "g_globals.h"

static f32 func_0250386C(f32 farg0, f32 farg1)
{
    PAINTSPLASH_FUNC(0x0250386C, f32, farg0, farg1);
    f32 temp_f0;
    f32 var_f1;

    var_f1 = gabi::fsubs_ppc(farg0, farg1); temp_f0 = g_10069558.get();
    if (var_f1 < temp_f0) {
        var_f1 = -var_f1;
    }
    if (var_f1 > g_1006955C.get()) {
        var_f1 -= g_10069560.get();
    }
    if (var_f1 < temp_f0) {
        return -var_f1;
    }
    return var_f1;
}

VERIFY(0x0250386C, func_0250386C);
