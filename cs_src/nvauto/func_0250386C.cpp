#include "paintsplash.h"

static f32 func_0250386C(f32 farg0, f32 farg1)
{
    PAINTSPLASH_FUNC(0x0250386C, f32, farg0, farg1);
    f32 temp_f0;
    f32 var_f1;

    var_f1 = gabi::fsubs_ppc(farg0, farg1); temp_f0 = gabi::load<f32>(0x10069558u);
    if (var_f1 < temp_f0) {
        var_f1 = -var_f1;
    }
    if (var_f1 > gabi::load<f32>(0x1006955Cu)) {
        var_f1 -= gabi::load<f32>(0x10069560u);
    }
    if (var_f1 < temp_f0) {
        return -var_f1;
    }
    return var_f1;
}

VERIFY(0x0250386C, func_0250386C);
